// Arduino LED Blink - Pin 13
// Makes an LED blink once per second (1 Hz frequency)

const int ledPin = 13;  // Built-in LED on most Arduino boards

void setup() {
  pinMode(ledPin, OUTPUT);  // Set pin 13 as output
}

void loop() {
  digitalWrite(ledPin, HIGH);  // Turn LED on
  delay(500);                   // Wait 0.5 second
  digitalWrite(ledPin, LOW);   // Turn LED off
  delay(500);                   // Wait 0.5 second
  // Total cycle: 1 second (1 Hz blink rate)
}
