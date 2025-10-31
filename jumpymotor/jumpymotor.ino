int a = 0; // current PWM value (0-255)
int dir = 1; // 1 = increasing, -1 = decreasing
const int SPEED_STEP = 5; // change per loop iteration
const int LOOP_DELAY_MS = 20; // delay between steps
void setup () {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(27, OUTPUT);
  pinMode(14, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
}

void loop() {
  // Ramp the PWM value up and down (triangle wave)
  a += dir * SPEED_STEP;
  if (a >= 255) {
    a = 255;
    dir = -1; // switch to decreasing
  } else if (a <= 0) {
    a = 0;
    dir = 1; // switch to increasing
  }

  // Apply PWM to motor pins (adjust pins as needed)
//   Serial.println(a);
//   analogWrite(27, a);
//   analogWrite(12, a);
//   analogWrite(14, 0);
//   analogWrite(13, 0);
// delay(20);
  // put your main code here, to run repeatedly:
    digitalWrite(27, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(14, LOW);
    digitalWrite(13, LOW);
    delay(100);
    digitalWrite(27, LOW);
    digitalWrite(12, LOW);
    digitalWrite(13, HIGH);
    digitalWrite(14, HIGH);
    delay(100);

}