const int hallPin = 2;
const int ledPin = 13;

void setup() {
  pinMode(hallPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sensorState = digitalRead(hallPin);

  if (sensorState == LOW) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Magnet Detected!");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("No Magnet");
  }

  delay(200);
}
