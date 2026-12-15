
const int trig = 12;
const int echo = 13;

const int brightness = 191;
const float threshold = 4.0;

bool lightOn = false;
bool ready = true;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  unsigned long duration = pulseIn(echo, HIGH, 30000);
  float distance = duration * 0.0343 / 2.0;

  Serial.println(distance);

  bool detected = duration > 0 && distance < threshold;

  if (detected && ready) {
    // Reverse the current light state
    lightOn = !lightOn;
    ready = false;

    if (lightOn) {
      analogWrite(9, brightness);
      analogWrite(10, brightness);
      analogWrite(11, brightness);
    } else {
      analogWrite(9, 0);
      analogWrite(10, 0);
      analogWrite(11, 0);
    }

    // Ignore detection for 3 seconds
    delay(3000);
  }

  // Require the object to move away before triggering again
  if (!detected) {
    ready = true;
  }

  delay(60);
}



