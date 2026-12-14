
const int LEFT_SENSOR = A0;
const int RIGHT_SENSOR = A1;

const int LEFT_LED = 8;
const int FORWARD_LED = 9;
const int RIGHT_LED = 10;

const int DARK_THRESHOLD = 500;

void setup() {
  pinMode(LEFT_LED, OUTPUT);
  pinMode(FORWARD_LED, OUTPUT);
  pinMode(RIGHT_LED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int leftValue = analogRead(LEFT_SENSOR);
  int rightValue = analogRead(RIGHT_SENSOR);

  // Higher readings represent darker conditions
  bool leftDetectsLine = leftValue > DARK_THRESHOLD;
  bool rightDetectsLine = rightValue > DARK_THRESHOLD;

  Serial.print("Left Sensor: ");
  Serial.print(leftValue);

  Serial.print(" | Right Sensor: ");
  Serial.println(rightValue);

  // Turn all indicators off before selecting a direction
  digitalWrite(LEFT_LED, LOW);
  digitalWrite(FORWARD_LED, LOW);
  digitalWrite(RIGHT_LED, LOW);

  if (leftDetectsLine && rightDetectsLine) {
    digitalWrite(FORWARD_LED, HIGH);
    Serial.println("FORWARD");
  }
  else if (leftDetectsLine && !rightDetectsLine) {
    digitalWrite(LEFT_LED, HIGH);
    Serial.println("STEER LEFT");
  }
  else if (!leftDetectsLine && rightDetectsLine) {
    digitalWrite(RIGHT_LED, HIGH);
    Serial.println("STEER RIGHT");
  }
  else {
    Serial.println("SEARCH / STOP");
  }

  delay(200);
}
