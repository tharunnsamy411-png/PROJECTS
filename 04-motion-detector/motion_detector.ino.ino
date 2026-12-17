int sensorPin = 2;

void setup() {
  Serial.begin(9600);
  pinMode(sensorPin, INPUT);
}

void loop() {
  int value = digitalRead(sensorPin);

  if (value == HIGH) {
    Serial.println("Motion Detected!");
  }
  else {
    Serial.println("No Motion");
  }

  delay(500);
}