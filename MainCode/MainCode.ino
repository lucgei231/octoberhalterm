void setup() {
    pinMode(27, OUTPUT);
    pinMode(14, OUTPUT);
    pinMode(12, OUTPUT);
    pinMode(13, OUTPUT);
    pinMode(0, INPUT_PULLUP);
}

void moveForward(int speed2, int duration2) {
    analogWrite(27, speed2);
    digitalWrite(14, LOW);
    delay(duration2 * 1000); // convert to milliseconds
    stopMotor();

}

void moveBackward(int speed, int duration) {
    duration = duration * 1000; // convert to milliseconds
    digitalWrite(27, LOW);
    analogWrite(14, speed);
    delay(duration);
    stopMotor();
}
void stopMotor() {
    digitalWrite(27, LOW);
    digitalWrite(14, LOW);
    digitalWrite(12, LOW);
    digitalWrite(13, LOW);
}
void turnLeft(int duration3) {
    analogWrite(12, 200);
    digitalWrite(13, LOW);
    delay(duration3 * 1000); // convert to milliseconds
    stopMotor();
}
void turnRight( int duration4) {
    duration4 = duration4 * 1000; // convert to milliseconds
    digitalWrite(12, LOW);
    analogWrite(13, 255);
    delay(duration4);
    stopMotor();
}

void loop() {
  if (digitalRead(0) == LOW) {
    moveForward(200, 2); // move forward at speed 200 for 2 seconds
    stopMotor();
    delay(500); // brief pause
    moveBackward(200, 2); // move backward at speed 200 for 2 seconds
    stopMotor();
    delay(500); // brief pause
    turnLeft(1);
    turnRight(1); // turn left for 1 second
  } else {
    stopMotor();}
}