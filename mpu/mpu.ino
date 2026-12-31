

#include "Wire.h"
#include <MPU6050_light.h>
#include<Servo.h>
Servo myservo;
MPU6050 mpu(Wire);
unsigned long timer = 0;
int neg=90;
int po=90;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  byte status = mpu.begin();
  Serial.print(F("MPU6050 status: "));
  Serial.println(status);
  myservo.attach(7);
  myservo.write(90);
  // while(status!=0){ } // stop everything if could not connect to MPU6050
  
  Serial.println(F("Calculating offsets, do not move MPU6050"));
  delay(1000);
  // mpu.upsideDownMounting = true; // uncomment this line if the MPU6050 is mounted upside-down
  mpu.calcOffsets(); // gyro and accelero
  Serial.println("Done!\n");

}

void loop() {
  mpu.update();
  
  if((millis()-timer)>10){ // print data every 10ms
int Xval=mpu.getAngleX();
Serial.println(Xval);
if(Xval<=0)
{
myservo.write(neg);
neg--;
}
if(Xval>0)
{
  myservo.write(neg);
neg++;
}
	timer = millis();  
  }
}
