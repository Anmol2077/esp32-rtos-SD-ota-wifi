void cyclic_call_pinblink_service()
{
	unsigned char counter = 0;
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 0 ))
		{
		case 1:
		{
			blink_pin_i(i,counter);
			counter = counter + 1;
			switch(counter) { case 9: { return; } }
			break;
		}
		}
	}
}

void blink_pin_i(unsigned char pin,unsigned char counter)
{
	counter = counter + 20;
	pin = pin + 1;
	switch( VirtualDelay( counter , blink_time[counter - 20]) )
	{
		case 1:
		{
			toggle_pinout(pin);
			break;
		}
	}
}

void cyclic_call_pwm_service()
{
	for(int i = 0 ; i< 41 ; i++)
	{
		switch(bitRead( GBState[i] , 1 ))
		{
		case 1:
		{
			pwm_on_pin(i);
			break;
		}
		}
	}
}

void pwm_on_pin(unsigned char pin)
{
	pin = pin + 1;

	switch(bitRead( GBState[85] , pwmspecialon ))
	{
	case 0:
	{
		pwm_on_pin_n(pin);
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_s_timer , pwm_timer[4]) )
		{
			case 0:
			{
				pwm_on_pin_s(pin);
				break;
			}
			default:
			{
				vbitClear( GBState[85] , pwmspecialon );
				break;
			}
		}
		break;
	}
	}
}

void pwm_on_pin_n(unsigned char pin)
{
	switch(getpinoutstate(pin))
	{
	case 0:
	{
		switch( VirtualDelay( delay_pwm_down_timer , pwm_timer[1]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_up_timer] = realmicrotime;
				break;
			}
		}
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_up_timer , pwm_timer[0]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_down_timer] = realmicrotime;
				break;
			}
		}
		break;
	}
	}
}

void pwm_on_pin_s(unsigned char pin)
{
	switch(getpinoutstate(pin))
	{
	case 0:
	{
		switch( VirtualDelay( delay_pwm_s_down , pwm_timer[3]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_s_up] = realmicrotime;
				break;
			}
		}
		break;
	}
	default:
	{
		switch( VirtualDelay( delay_pwm_s_up , pwm_timer[2]) )
		{
			case 1:
			{
				toggle_pinout(pin);
				microtime[delay_pwm_s_down] = realmicrotime;
				break;
			}
		}
		break;
	}
	}
}
