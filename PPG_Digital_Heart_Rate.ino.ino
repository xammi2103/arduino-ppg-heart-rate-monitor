
int previousState = LOW;
unsigned long lastBeat = 0;
bool hasPreviousBeat = false;

void setup() {
  Serial.begin(115200);
  pinMode(A0, INPUT);
  previousState = digitalRead(A0);
}

void loop() {
  int currentState = digitalRead(A0);

  // Detect rising edge
  if (previousState == LOW && currentState == HIGH) {
    unsigned long currentBeat = millis();

    if (hasPreviousBeat) {
      // Calculate time between beats
      unsigned long interval = currentBeat - lastBeat;

      // Calculate heart rate
      float bpm = 60000.0/interval;

      Serial.print("Interval [ms]: ");
      Serial.print(interval);
      Serial.print(" | HR [BPM]: ");
      Serial.println(bpm);
    }

    lastBeat = currentBeat;
    hasPreviousBeat = true;
  }

  previousState = currentState;
  delay(2);
}
