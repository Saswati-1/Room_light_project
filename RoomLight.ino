int sensorEntry = 2;   // IR sensor at entry
int sensorExit  = 3;   // IR sensor at exit
int ledPin      = 13;  // LED pin (or connect to external LED)

int peopleCount = 0;

void setup() {
  pinMode(sensorEntry, INPUT);
  pinMode(sensorExit, INPUT);
  pinMode(ledPin, OUTPUT);
  
  digitalWrite(ledPin, LOW); // LED OFF initially
  Serial.begin(9600);
}

void loop() {
  // Read entry and exit sensors
  int entryState = digitalRead(sensorEntry);
  int exitState  = digitalRead(sensorExit);

  // If entry sensor is triggered
  if (entryState == HIGH) {
    peopleCount++;
    delay(500); // debounce / avoid multiple counts
  }

  // If exit sensor is triggered
  if (exitState == HIGH) {
    if (peopleCount > 0) {
      peopleCount--;
    }
    delay(500); // debounce
  }

  // LED control
  if (peopleCount > 0) {
    digitalWrite(ledPin, HIGH); // someone inside → LED ON
  } else {
    digitalWrite(ledPin, LOW);  // room empty → LED OFF
  }

  // Debugging
  Serial.print("People in room: ");
  Serial.println(peopleCount);
}
