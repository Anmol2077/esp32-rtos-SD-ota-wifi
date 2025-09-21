#ifdef enable_realtime_int
void IRAM_ATTR rt_realtime() {

  portENTER_CRITICAL_ISR(&timerMux);

  //user realtime task begin
  //modify RTbyte based on a condition



  //user realtime task end

  portEXIT_CRITICAL_ISR(&timerMux);

}
#endif
