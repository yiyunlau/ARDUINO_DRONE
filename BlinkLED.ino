// Basic Arduino sketch with a reusable blinkLED function.

const int LED_PIN = LED_BUILTIN;
const unsigned long BLINK_DELAY_MS = 500;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  blinkLED(LED_PIN, BLINK_DELAY_MS);
}

void blinkLED(int pin, unsigned long delayMs) {
  digitalWrite(pin, HIGH);
  Serial.println("Hello World");
  delay(delayMs);
  digitalWrite(pin, LOW);
  delay(delayMs);
}
