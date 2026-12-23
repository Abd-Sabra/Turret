void setup() {
  pinMode(2, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(2, HIGH);
  delay(500);
  Serial.println("on");
  digitalWrite(2, LOW);
  Serial.println("off");
  delay(500);

}
