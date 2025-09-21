void a(){




	switch(SDopen(firm,1))
	{
	case 1:
/****************************************user code when file is opened*****************************/

/****************************************user code end*********************************************/
		switch(SDWriteClose(&dataString,firm))
		{
		case 1:
/****************************************user code after file is written and closed****************/

/****************************************user code end*********************************************/
			break;
		case 0:
/****************************************user code file writing failed****************************/

/****************************************user code end*********************************************/
			break;
		}
		break;
	case 0:
/****************************************user code file open failed********************************/

/****************************************user code end*********************************************/
		break;
	}


			SDReadCloseLong(&dataString);


			Switch(FileOpenErr[name])
			{
			case 0:
				break;
			default:
				ReportData(0,FileOpenErr[name]);
				break;
			}


			Switch(FileWriteErr[name])
			{
			case 0:
				break;
			default:
				ReportData(0,FileWriteErr[name]);
				break;
			}


			Switch(bitRead(GBState[82],SDinitialized))
			{
				case 1:
					/****************************************SD is intitialised********************/

					/****************************************user code end*********************************************/
					break;
			}



			  if(!bitRead(GBState[82],SDinitialized))
			  {
			    return 0;
			  }












}
