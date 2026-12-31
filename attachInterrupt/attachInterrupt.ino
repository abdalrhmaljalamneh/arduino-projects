byte button=2;
byte led=7;
byte press=LOW;

void setup() {
  pinMode(button,INPUT_PULLUP);
  pinMode(led,OUTPUT);
  Serial.begin(9600);
attachInterrupt(digitalPinToInterrupt(2),ISR_Button,RISING);
}

void loop() {

 for(int i=0;i<100;i++)
 {
Serial.println(i);
 }

}
void ISR_Button()
{
  press =!press;
   digitalWrite(led, press ? HIGH : LOW);

}