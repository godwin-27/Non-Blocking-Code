// Non-Blocking Motion Detection

const int pirPin = 2;
const int ledPin = 13;

unsigned long previousSensorTime = 0;
unsigned long previousStatusTime = 0;

const unsigned long sensorInterval = 50;
const unsigned long statusInterval = 1000;

int motionState = LOW;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("Non-Blocking System Started");
}

void loop() {
  unsigned long currentTime = millis();

  // Task 1: Read sensor every 50 ms
  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;

    motionState = digitalRead(pirPin);
    digitalWrite(ledPin, motionState);
  }

  // Task 2: Print status every 1000 ms
  if (currentTime - previousStatusTime >= statusInterval) {
    previousStatusTime = currentTime;

    if (motionState == HIGH) {
      Serial.println("Motion Detected!");
    } else {
      Serial.println("No Motion");
    }
  }
}
