
#include <Servo.h>

Servo microservo;

int angulo = 90;

void setup() {
  Serial.begin(9600);

  microservo.attach(9);
  microservo.write(90);
}

void loop() {

  if (Serial.available() > 0) {

    angulo = Serial.parseInt();

    if (angulo >= 0 && angulo <= 180) {
      microservo.write(angulo);
    }
  }
}
