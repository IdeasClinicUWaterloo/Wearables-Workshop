const int xInput = A0;
const int yInput = A1;
const int zInput = A2;

const float restVoltage = 1.641; // voltage at 0 gravity (g) at 3.3V
const float sensitivity = 0.33; // sensitivity in V/gravity (g) (1 g = 9.81 ms2)

void setup() 
{
  analogReference(AR_EXTERNAL); // Use external 3.3 V reference connected to AREF
  Serial.begin(9600);
}

void loop() 
{
  // reading the ADC value
  int xRaw = analogRead(xInput);
  int yRaw = analogRead(yInput);
  int zRaw = analogRead(zInput);

  // converting into voltage 
  float xVoltage = xRaw * (3.3 / 1023.0);
  float yVoltage = yRaw * (3.3 / 1023.0);
  float zVoltage = zRaw * (3.3 / 1023.0);

  // converting into acceleration 
  float xAccel = (xVoltage - restVoltage) / sensitivity; 
  float yAccel = (yVoltage - restVoltage) / sensitivity; 
  float zAccel = (zVoltage - restVoltage) / sensitivity; 

  Serial.print("x Accel: " + String(xAccel)); // approximately 0 g when lying flat 
  Serial.print("  y Accel: " + String(yAccel)); // approximately 0 g when lying flat 
  Serial.print("  z Accel: " + String(zAccel)); // approximately +1 g when Z-axis points upward
  Serial.println();
  
  delay(1000);
}
