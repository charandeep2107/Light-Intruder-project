// Light-Sensitive LED Blink
int ldr = A5;        // LDR connected to analog pin A0
int led = 10;         // LED connected to digital pin 9
int base;            // stores initial light value
int threshold = 50;  // sensitivity (adjust if needed)

void setup() {
  pinMode(led, OUTPUT);       // set LED as output
  base = analogRead(ldr);     // read initial light level
}

void loop() { 
  int val = analogRead(ldr);  // read current light

  if (abs(val - base) > threshold) {
    // Light changed → fast blink (alert)
    digitalWrite(led, HIGH);
    delay(100);
    digitalWrite(led, LOW);
    delay(100);
  } else {
    // Normal slow blink
    digitalWrite(led, HIGH);
    delay(500);
    digitalWrite(led, LOW);
    delay(500);
  }
}
