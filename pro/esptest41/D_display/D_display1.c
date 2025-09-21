void cyclic_init_display_clear_implicit()
{
	switch(bitRead(GBState[82] , displayinitialized))
	{
	case 1:
	{
		switch(bitRead(GBState[82] , iicbusbusy))
		{
		case 0:
		{
			vbitSet(GBState[82] , iicbusbusy);
			display.clearDisplay();
			display.display();
			vbitClear(GBState[82] , iicbusbusy);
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
}
