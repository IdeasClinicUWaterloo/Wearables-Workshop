#include <DFRobot_MAX30102.h>
DFRobot_MAX30102 particleSensor;

const byte RATE_SIZE = 4; // size of averaging array 
float rates[RATE_SIZE]; // averaging array 
byte rateIndex = 0; // index used to populate the array 

long delta = 0; // time between pulses 
long lastBeat = 0; // keeping track of when the last beat occured 
float BPM = 0;
int averageBPM = 0;
int readings = 0; // used to display readings when there is sufficent data

void setup() {
  Serial.begin(115200);

  while (!particleSensor.begin()) {
    Serial.println("MAX30102 was not found");
    delay(1000);
  }

  // initalizing the sensor 
  particleSensor.sensorConfiguration(60, SAMPLEAVG_8, MODE_MULTILED, SAMPLERATE_400, PULSEWIDTH_411, ADCRANGE_16384);
  delay(1000);
}

void loop() {
  int IRvalue = particleSensor.getIR(); // reading infared value 

  if (checkForBeat(IRvalue) == true) { 
    if (lastBeat != 0) { // if statment to make sure array is not populated with zeros 
      delta = millis() - lastBeat; 
      BPM = 60 / (delta / 1000.0); // bpm calculation 
      rates[rateIndex++] = BPM; // populating array with bpm values 
      readings++; 
    }
    
    lastBeat = millis();
    rateIndex %= RATE_SIZE; // wrapping index so it can populate from the beginning of the array 

    averageBPM = 0;  
    // calculating average 
    for (int j = 0; j < RATE_SIZE; j++) {
      averageBPM += rates[j];
    }
    averageBPM /= RATE_SIZE; 

    // only displaying readings if sufficent data in array to calculate average 
    if (readings >= RATE_SIZE) {
      Serial.println("BPM: " + String(averageBPM));
    }
  }
}
