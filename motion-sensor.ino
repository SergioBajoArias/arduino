int sensorPin = 10;
int ledPins[8] = {3,4,5,6,7,8};

void setup() {
  for (int i = 0; i < sizeof(ledPins); i++) {
    pinMode(ledPins[i], OUTPUT);
  }

  pinMode(0, INPUT);
  Serial.begin(9600);
  Serial.println("Motion sensor ready!");
}

void setLedPins(int value) {
  for (int i = 0; i < sizeof(ledPins); i++) {
    digitalWrite(13, value);
    Serial.println("LEDS " + value);
  }
}

void loop() {
  setLedPins(digitalRead(sensorPin));
  delay(100);
}
