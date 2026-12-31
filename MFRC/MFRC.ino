#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 10
#define RST_PIN 9
 
MFRC522 rfid(SS_PIN, RST_PIN); // Instance of the class
byte nuidPICC[4];
void setup() {
 Serial.begin(9600);
  SPI.begin(); // Init SPI bus
  rfid.PCD_Init(); // Init MFRC522 

  Serial.println(F("This code scan the MIFARE Classsic NUID."));
}

void loop() {
  if ( ! rfid.PICC_IsNewCardPresent()|| ! rfid.PICC_ReadCardSerial())
    return;
 for (byte i = 0; i < 4; i++) {
      nuidPICC[i] = rfid.uid.uidByte[i];
    }

if(nuidPICC[0]==0xC3&&nuidPICC[1]==0x0A&&nuidPICC[2]==0x19&&nuidPICC[3]==0x2D)
{
  Serial.println("HIIIIII");
}else
{
  Serial.println("FFFFFFFFF");

}

      rfid.PICC_HaltA();

  // Stop encryption on PCD
  rfid.PCD_StopCrypto1();

}