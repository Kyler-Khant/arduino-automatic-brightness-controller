const int LDR_PIN = A0;
const int LED_PIN = 5;

void setup() {
  pinMode(LDR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(LDR_PIN);

  int brightness = map(lightValue, 0, 1023, 255, 0);

  analogWrite(LED_PIN, brightness);

  Serial.print("Light: ");
  Serial.print(lightValue);
  Serial.print(" | Brightness: ");
  Serial.println(brightness);

  delay(50);
}