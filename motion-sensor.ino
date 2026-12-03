int sensorPin = 10;
int ledPins[8] = {2,3,4,5,6,7,8,9};

void setup() {
  for (int i = 0; i < sizeof(ledPins); i++) {
    pinMode(ledPins[i], OUTPUT);
  }

  pinMode(10, INPUT);
}

void setLedPins(int value) {
  for (int i = 0; i < sizeof(ledPins); i++) {
    digitalWrite(ledPins[i], value);
  }
  if(value == HIGH) {
    delay(2000);
  }
}

void loop() {
  int sensorValue = digitalRead(sensorPin);
  setLedPins(digitalRead(sensorPin));
  
}
