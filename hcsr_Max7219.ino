//---------------------------------------
// Assembly via Arduino - HC-SR04 Sensor
//---------------------------------------
extern "C"
{
  void SPI_MAX7219_init();
  void MAX7219_disp_text();
  void HC_SR04_sensor();
}
//---------------------------------------
void setup()
{
  SPI_MAX7219_init();
  MAX7219_disp_text();
  HC_SR04_sensor();
}
//---------------------------------------
void loop(){}