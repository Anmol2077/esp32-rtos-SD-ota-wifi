void cyclic_pin_write_retry_iic()
{
	switch(gpx_write_pending_bits)
	{
	case 0:
	{
		break;
	}
	default:
	{
		for(int i = 0; i < 16 ; i++)
		{
			switch(bitRead(gpx_write_pending_bits , i))
			{
			case 1:
			{
					unsigned char pin = (i+26);
					vdigitalwrite(pin , (bitRead(gpx_write_pending_state , i)) );
					vbitClear(gpx_write_pending_bits , i);
					break;
			}
			}
		}
		break;
	}
	}
}

void pin_write_pending_iic(unsigned char pin , boolean state)
{
	pin = pin-26;

	vbitSet(gpx_write_pending_bits , pin);

	switch(state)
	{
	case 0:
	{
		vbitClear(gpx_write_pending_state , pin);
		break;
	}
	default:
	{
		vbitSet(gpx_write_pending_state , pin);
		break;
	}
	}
}
