void cyclic_diag_requestreadercall()
{
	switch( bitRead( GBState[75] , singletask2s )) {case 1:{ return; } }

	switch( bitRead(GBState[89] , diagreqreadcap)) {

	case 0: {

		cyclic_diag_requestreader();

	break; } }


}

void cyclic_diag_requestreader()
{
	#if ( defined(espbluetooth) || defined(espwifi) )
	#ifdef espbluetooth

		switch(SerialBT.available())

	#else
	#ifdef espwifi

		switch(bitRead(GBState[91] , wificonnected)){case 1:{

		switch( (bitRead(GBState[88] , socket_received)) || (Serial.available()) )

	#endif
	#endif
	#else

		switch(Serial.available())

	#endif

		{
		case 0:
		{
			break;
		}
		default:
		{
			debug("diag request is available");
			diag_requestreader_statemachine();
			break;
		}
		}

#ifdef espwifi

		break;}default:{ break;}}

#endif

}

void diag_requestreader_statemachine()
{
	#if defined(espbluetooth) || defined(espwifi)
	#ifdef espbluetooth
	unsigned char x = SerialBT.read();
	#else
	#ifdef espwifi

	unsigned char x;

	switch(bitRead(GBState[88] , socket_received))
	{
	case 0:
	{
		switch(Serial.available()){case 0:{
		break;}default:{

		x = Serial.read();

		break;}}

		break;
	}
	default:
	{
		unsigned char str_len = Incoming_data.length() + 1;
		char char_array[str_len];
		debug(" data packet length- ");
		debug(str_len);

		switch(str_len > 4) { case 0:{

		switch(Incoming_data == "/")
		{
		case 0:
		{
			ReportData(0,69);
			break;
		}
		default:
		{
			ReportData(182,0);
			break;
		}
		}

		diag_req_read_state = 0;
		Incoming_data = "";
		vbitClear(GBState[88] , socket_received);

		debug(" Diagnostic Request too short received, ");

		break;} default: {

		Incoming_data.toCharArray(char_array, str_len);

		x = char_array[diag_req_read_state];

		switch(x)
		{
		case 64:
		{
			microtime[delay_requesttimeout] = realmicrotime;

			diag_req_read_state = diag_req_read_state + 1;

			ActiveDiagSession = char_array[diag_req_read_state];

			switch(DiagSessionCheck(ActiveDiagSession))
			{
			case 0:
			{

				diag_req_read_state = 0;
				Incoming_data = "";
				vbitClear(GBState[88] , socket_received);

				ReportData(0,64);
				debug("requested diagnostic session is invalid");
				debug(char_array[diag_req_read_state]);
				break;
			}
			default:
			{
				diag_req_read_state = diag_req_read_state + 1;

				debug("diag_req_read_state = 2; session received :");

				ActiveDiagService = char_array[diag_req_read_state]-48;

				switch(DiagServiceCheck(ActiveDiagService))
				{
				case 0:
				{
					diag_req_read_state = 0;
					Incoming_data = "";
					vbitClear(GBState[88] , socket_received);

					ReportData(0,63);
					debug("requested diagnostic service is invalid");
					debug(char_array[diag_req_read_state]);
					break;
				}
				default:
				{
					diag_req_read_state = diag_req_read_state + 1;
					debug("diag service received");

					switch(char_array[diag_req_read_state])
					{
					case 36:
					{
						str_buff_union += "Session - ";
						str_buff_union += char(ActiveDiagSession);
						str_buff_union += "\\nService - ";
						str_buff_union += ActiveDiagService;
						str_buff_union += "\\nData - ";
						str_buff_union += DiagData;
						ReportData(0,0);

						diag_req_read_state = diag_req_read_state + 1;
						vbitSet(GBState[89] , diagreqreadcap);
						break;
					}
					case NULL:
					{
						diag_req_read_state = 0;
						Incoming_data = "";
						vbitClear(GBState[88] , socket_received);

						ReportData(0,63);
						debug("incomplete diag request after receiving service");
						debug(char_array[diag_req_read_state]);
						break;
					}
					default:
					{

						while(DiagValueCheck(char_array[diag_req_read_state]))
						{
							  buf[idx] = char_array[diag_req_read_state];
							  idx++;
							  diag_req_read_state  = diag_req_read_state + 1;
							  debug(" diagdata receiving... ");
						}

						switch(char_array[diag_req_read_state])
						{
						case 36:
						{
							debug(" data buff--");
							debug(buf[0]);debug(buf[1]);debug(buf[2]);debug(buf[3]);
							DiagData = atoi(buf);
							memset(buf, 0, buf_len);
							idx = 0;

							str_buff_union += "Session - ";
							str_buff_union += char(ActiveDiagSession);
							str_buff_union += "\\nService - ";
							str_buff_union += ActiveDiagService;
							str_buff_union += "\\nData - ";
							str_buff_union += DiagData;
							ReportData(0,0);
							vbitSet(GBState[89] , diagreqreadcap);

							diag_req_read_state  = diag_req_read_state + 1;

							debug(" diagdata received successs :");
							break;
						}
						case NULL:
						{
							diag_req_read_state = 0;
							Incoming_data = "";
							vbitClear(GBState[88] , socket_received);

							ReportData(0,69);
							debug(" incomplete Diagnostic data received, ");
							debug(char_array[diag_req_read_state]);
							break;
						}
						default:
						{
							break;
						}
						}

						break;
					}
					}

					break;
				}
				}

				break;
			}
			}


			break;
		}
		case NULL:
		{
			diag_req_read_state = 0;
			Incoming_data = "";
			vbitClear(GBState[88] , socket_received);
			break;
		}
		default:
		{
			diag_req_read_state = 0;
			Incoming_data = "";
			vbitClear(GBState[88] , socket_received);

			ReportData(0,69);
			debug("Invalid Diagnostic Request received, send @ then..");
			debug(char_array[diag_req_read_state]);
			break;
		}
		}

		break;}}

		break;
	}
	}

	#endif
	#endif
	#else

	unsigned char x = Serial.read();

	switch(diag_req_read_state)
	{
	case 0:
	{
		switch(x)
		{
		case 64:
		{
			microtime[delay_requesttimeout] = realmicrotime;
			diag_req_read_state = 1;
			break;
		}
		default:
		{
			ReportData(0,69);
			debug("Invalid Diagnostic Request received, send @ then..");
			break;
		}
		}
		break;
	}

	case 1:
	{
		ActiveDiagSession = x;

		switch(DiagSessionCheck(ActiveDiagSession))
		{
		case 0:
		{

			diag_req_read_state = 0;
			ReportData(0,64);
			debug("requested diagnostic session is invalid");
			break;
		}

		default:
		{
			diag_req_read_state = 2;
			debug("diag_req_read_state = 2; session received :");
			debug(char(ActiveDiagSession));
			debug((ActiveDiagSession));
			debug((x));
			break;
		}
		}

		break;
	}

	case 2:
	{
		ActiveDiagService = x-48;

		switch(DiagServiceCheck(ActiveDiagService))
		{
		case 0:
		{
			diag_req_read_state = 0;
			ReportData(0,63);
			debug("requested diagnostic service is invalid");
			break;
		}

		default:
		{
			diag_req_read_state = 3;
			debug("diag service received");
			debug((ActiveDiagService));
			debug((x));
			break;
		}
		}

		break;
	}

	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
	case 8:
	case 9:
	case 10:
	case 11:
	{
		if(DiagValueCheck(x))
		{
			  buf[idx] = x;
			  idx++;
			  diag_req_read_state  = diag_req_read_state + 1;
			  debug(" diagdata receiving... ");
		}
		else if(x == 36)
		{
			switch(diag_req_read_state)
			{
			case 3:
			{
				debug(" diagdata not applciable here, hence only #b2$ kind of request");
				DiagData = 255;
				break;
			}
			default:
			{
				DiagData = atoi(buf);
				memset(buf, 0, buf_len);
				idx = 0;
				debug(" diagdata received successs :");
				debug(DiagData);
				break;
			}
			}

			diag_req_read_state = 0;

			str_buff_union += "Session - ";
			str_buff_union += char(ActiveDiagSession);
			str_buff_union += "\nService - ";
			str_buff_union += ActiveDiagService;
			str_buff_union += "\nData - ";
			str_buff_union += DiagData;
			ReportData(0,0);

			vbitSet(GBState[89] , diagreqreadcap);
		}
		else
		{
			debug("unknown character received at diagdata  ");
			ReportData(0,72);
			DiagData = 255;
			vbitClear(GBState[89] , diagreqreadcap);
			diag_req_read_state = 0;
		}

		break;
	}
	default:
	{
		diag_req_read_state = 0;
		debug(" diagdata max capacity reach error");
		ReportData(0,73);
		DiagData = 255;
		vbitClear(GBState[89] , diagreqreadcap);
		break;
	}
	}

#endif
}
