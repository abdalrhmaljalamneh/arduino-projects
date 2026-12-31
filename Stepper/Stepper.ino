#include<Stepper.h>
int stepp=2038;
int IN1=4;
int IN3=5;
int IN2=6;
int IN4=7;
int ju=A0;
int step=0;
Stepper st(stepp,IN1,IN3,IN2,IN4);
void setup() {
  pinMode(ju,INPUT);
  Serial.begin(9600);
}

void loop() {
  int value=analogRead(ju);
  Serial.println(value);
  if(value>520)
  {
  st.setSpeed(100);
  st.step(step);
  step++;
  }else if(value<500)
  {
      st.setSpeed(100);
  step--;
  st.step(-step);
  }
  // st.setSpeed(15);
  // st.step(stepp);
  // delay(2);
  // st.setSpeed(15);
  // st.step(-stepp);
  // delay(2);
  Serial.print("        ");
  Serial.print(step);

}
