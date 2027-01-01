int sensorPin = A0;
int pumpPin = 7;
int threshold = 600; 

void setup() {
  Serial.begin(9600);
  pinMode(pumpPin, OUTPUT);
  digitalWrite(pumpPin, HIGH); // pump off initially
}

void loop() {
  int val = analogRead(sensorPin);
  Serial.println(val);

  if (val > threshold) {
    digitalWrite(pumpPin, LOW); // soil dry, turn on
    Serial.println("Pump ON");
  } else {
    digitalWrite(pumpPin, HIGH); // soil wet, turn off
    Serial.println("Pump OFF");
  }

  delay(2000);
}
