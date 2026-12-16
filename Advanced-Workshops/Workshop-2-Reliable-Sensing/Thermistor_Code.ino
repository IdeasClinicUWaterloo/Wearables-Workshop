const double ADC_MAX = 1023.0; // max ADC value
const double R_BALANCE = 10000.0; // value of resistor in ohms 
const double ROOM_TEMPERATURE = 298.15; // 25 degrees Celsius in Kelvin
const double BETA = 3380.0; // beta value from datasheet https://www.mouser.com/datasheet/3/76/1/NXRT15XH103FA3A016.pdf

double rThermistor = 0;
double adcMeasured = 0;
double temperature = 0;

int thermistorPin = 0; 


void setup() {
  Serial.begin(9600);
}

void loop() {
  adcMeasured = analogRead(thermistorPin);

  rThermistor = R_BALANCE * ((ADC_MAX / adcMeasured) - 1);

  // calculating temperature in Celsius
  temperature = (ROOM_TEMPERATURE * BETA) / (BETA + ROOM_TEMPERATURE * log(rThermistor / R_BALANCE)) - 273.15;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println("°C");
  delay(1000);
}
