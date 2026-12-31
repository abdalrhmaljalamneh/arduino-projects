#include<IRremote.h>
int IR_Pin = 9;
int led=6;
void setup() {
  pinMode(led,OUTPUT);
  Serial.begin(9600);
  IrReceiver.begin(IR_Pin);
  digitalWrite(led,LOW);

}

void loop() {
  if(IrReceiver.decode()){ // Check if the receiver has received any signal
    IrReceiver.resume();   // Resume the receiver for the next signal
    Serial.println(IrReceiver.decodedIRData.command);
}
int value=IrReceiver.decodedIRData.command;
if(value==22)
{
  digitalWrite(led,LOW);
}
if(value==69)
{
  digitalWrite(led,HIGH);
}
}


// #include<IRremote.h>
// int IR_Pin = 9;
// int led=6;
// IRrecv irrec(IR_Pin);
// void setup() {
//   Serial.begin(9600);
//  irrec.enableIRIn();
// }

// void loop() {
//   if(irrec.decode()){ // Check if the receiver has received any signal
//     IrReceiver.resume();   // Resume the receiver for the next signal
//     Serial.println(irrec.decodedIRData.decodedRow);
// }
// int value=irrec.decodedIRData.command;
// if(value==22)
// {
//   digitalWrite(led,LOW);
// }
// if(value==69)
// {
//   digitalWrite(led,HIGH);
// }
// }