#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;

int pot1 = A0;
int pot2 = A1;
int pot3 = A2;

int valor1;
int valor2;
int valor3;
int valor4;

void setup() {
  servo1.attach(9);
  servo2.attach(10);
  servo3.attach(11);
  
  Serial.begin(9600);
}

void loop() {
  valor1 = analogRead(pot1);
  valor2 = analogRead(pot2);
  valor3 = analogRead(pot3);

  valor1 = map(valor1, 0, 1023, 0, 180);
  valor2 = map(valor2, 0, 1023, 0, 180);
  valor3 = map(valor3, 0, 1023, 0, 180);
  
  servo1.write(valor1);
  servo2.write(valor2);
  servo3.write(valor3);

  delay(15);
}
