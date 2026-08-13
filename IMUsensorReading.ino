void setup()
{
  Wire.begin();
  Serial.begin(115200);

  // IMU setup
  Wire.beginTransmission(MPU_addr);
  Wire.write(0x6B);
  Wire.write(0);
  Wire.endTransmission(true);
}

void loop()
{
  // IMU Gyro X-axis reading
  Wire.beginTransmission(MPU_addr);
  Wire.write(0x43);
  Wire.endTransmission(false);
  Wire.requestFrom(MPU_addr, 2, true);
  GyX = Wire.read() << 8 | Wire.read();

  Serial.print("GyX: "); Serial.println(GyX);