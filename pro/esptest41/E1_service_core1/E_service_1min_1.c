void cyclic_check_iopins_fault()
{
	for(int i = 0; i< 41; i++)
	{

	unsigned char p = i+1;

	switch( bitRead(GBState[i],7) ||
			bitRead(GBState[i],1) ||
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		switch( bitRead(GBState[i],5) )
		{
		case 0:
		{
			ReportData(0,111);
			pin_reporter_implicit(p);
			break;
		}
		}
		break;
	}
	}

	switch( bitRead(GBState[i],7) &&
			bitRead(GBState[i],1)  )
	{
	case 1:
	{
		ReportData(0,113);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],7) &&
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		ReportData(0,114);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],1) &&
			bitRead(GBState[i],0)  )
	{
	case 1:
	{
		ReportData(0,112);
		pin_reporter_implicit(p);
		break;
	}
	}

	switch( bitRead(GBState[i],5) )
	{
	case 1:
	{
		switch( bitRead(GBState[i],2)  )
		{
		case 0:
		{
			ReportData(0,115);
			pin_reporter_implicit(p);
			break;
		}
		}

		break;
	}
	}

	}
}

void cyclic_rtservices_checker()
{
	switch(bitRead(GBState[94] , RTcheckenabled)){
	case 1:

	unsigned long  d;
	String s = "";

	switch(rt_1ms_counter < 60000)
	{
	case 0:break;
	default:

		d = 60000 - rt_1ms_counter;
		s += "1ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_2ms_counter < 30000)
	{
	case 0:break;
	default:

		d = 30000 - rt_2ms_counter;
		s += "2ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_5ms_counter < 12000)
	{
	case 0:break;
	default:

		d = 12000 - rt_5ms_counter;
		s += "5ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_10ms_counter < 6000)
	{
	case 0:break;
	default:

		d = 6000 - rt_10ms_counter;
		s += "10ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_20ms_counter < 3000)
	{
	case 0:break;
	default:

		d = 3000 - rt_20ms_counter;
		s += "20ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_50ms_counter < 1200)
	{
	case 0:break;
	default:

		d = 1200 - rt_50ms_counter;
		s += "50ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_100ms_counter < 600)
	{
	case 0:break;
	default:

		d = 600 - rt_100ms_counter;
		s += "100ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_200ms_counter < 300)
	{
	case 0:break;
	default:

		d = 300 - rt_200ms_counter;
		s += "200ms[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_1s_counter < 60)
	{
	case 0:break;
	default:

		d = 60 - rt_1s_counter;
		s += "1s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_2s_counter < 30)
	{
	case 0:break;
	default:

		d = 30 - rt_2s_counter;
		s += "2s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_10s_counter < 6)
	{
	case 0:break;
	default:

		d = 6 - rt_10s_counter;
		s += "10s[";
		s += String(d);
		s += "]-";

	break;
	}

	switch(rt_20s_counter < 3)
	{
	case 0:break;
	default:

		d = 3 - rt_20s_counter;
		s += "20s[";
		s += String(d);
		s += "]";

	break;
	}

	switch( s.length() > 2 )
	{
	case 0:break;
	default:

		str_buff_union = s + " counts missed";
		ReportData(0,0);

	break;
	}

	switch( ( rt_1ms_counter > 60000 ) ||
			( rt_2ms_counter > 30000 ) ||
			( rt_5ms_counter > 12000 ) ||
			( rt_10ms_counter > 6000 ) ||
			( rt_20ms_counter > 3000 ) ||
			( rt_50ms_counter > 1200 ) ||
			( rt_100ms_counter > 600 ) ||
			( rt_200ms_counter > 300 ) ||
			( rt_1s_counter > 60 ) ||
			( rt_2s_counter > 30 ) ||
			( rt_10s_counter > 6 ) ||
			( rt_20s_counter > 3 ) )
	{
	case 0:break;
	default:

		ReportData(0,120);

	break;
	}

	rt_1ms_counter = 0;
	rt_2ms_counter = 0;
	rt_5ms_counter = 0;
	rt_10ms_counter = 0;
	rt_20ms_counter = 0;
	rt_50ms_counter = 0;
	rt_100ms_counter = 0;
	rt_200ms_counter = 0;
	rt_1s_counter = 0;
	rt_2s_counter = 0;
	rt_10s_counter = 0;
	rt_20s_counter = 0;

	break;
}
}

