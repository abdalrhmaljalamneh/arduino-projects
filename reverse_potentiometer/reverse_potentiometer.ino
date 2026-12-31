int pin=A0;
int pinvalue=0;
int led=7;
int led2=5;
int out=0;
int out2=0;
void setup() {
  Serial.begin(9600);
pinMode(pin,INPUT);
pinMode(led,OUTPUT);
pinMode(led2,OUTPUT);

}

void loop() {
  pinvalue=analogRead(pin);
  int y=1023-pinvalue;
out=map(y,0,1023,0,253);
out2=map(pinvalue,0,1023,0,253);
analogWrite(led,out);
analogWrite(led2,out2);

Serial.println(" Valure :");
Serial.println(pinvalue);

}
