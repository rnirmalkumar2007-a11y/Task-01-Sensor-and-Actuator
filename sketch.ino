
int sensorValue = 0;

const int sensorPin = A0;
const int ledPin = 13;
const int threshold = 500;

void setup() {
  Serial.begin(9600);
  pinMode(sensorPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.println("Light Sensor Project Started");
}

void loop() {
  sensorValue = analogRead(sensorPin);

  Serial.print("Sensor Value: ");
  Serial.println(sensorValue);

  if (sensorValue > threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("LED ON");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("LED OFF");
  }

  delay(500);
}
