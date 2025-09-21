boolean VirtualDelay(unsigned char service_value, unsigned long delay)
{
	switch( ((realmicrotime-microtime[service_value]) > delay) )
	{
	case 0:
	{
		return FALSE;
	}
	default:
	{
		microtime[service_value] = realmicrotime;
		return TRUE;
	}
	}
}

boolean VirtualDelaySeconds(unsigned char service_value, unsigned long delay)
{
	switch( ((realmicrotime-microtime[service_value]) > (delay*1000000)) )
	{
	case 0:
	{
		return FALSE;
	}
	default:
	{
		microtime[service_value] = realmicrotime;
		return TRUE;
	}
	}
}
