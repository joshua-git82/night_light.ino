// Automatic night light: LED turns on when ambient light is low.
const int LDR_PIN = A0;
const int LED_PIN = 8;

const int DARK_ON  = 300;   // LED on below this (darker)
const int DARK_OFF = 400;   // LED off above this (brighter)
const unsigned long INTERVAL_MS = 500;

bool ledOn = false;
unsigned long lastRead = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (millis() - lastRead >= INTERVAL_MS) {
    lastRead = millis();
    int value = analogRead(LDR_PIN);

    if (!ledOn && value < DARK_ON)  ledOn = true;
    if (ledOn  && value > DARK_OFF) ledOn = false;

    digitalWrite(LED_PIN, ledOn ? HIGH : LOW);

    Serial.print("LDR: ");
    Serial.print(value);
    Serial.print("  LED: ");
    Serial.println(ledOn ? "ON" : "OFF");
  }
}
