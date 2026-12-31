# RFID Card Check

Reads an RFID card with an MFRC522 module and checks whether it is the known card.

## Components

- Arduino board (pins below are for an Uno)
- MFRC522 RFID module
- MIFARE card or tag

## Wiring

| Part | Arduino pin |
|---|---|
| SDA (SS) | 10 |
| RST | 9 |
| SCK, MOSI, MISO (Uno) | 13, 11, 12 |

## Libraries

- MFRC522
- SPI

## How it works

- The first four bytes of the card UID are compared with the UID stored in the sketch.
- A match prints `HIIIIII`; any other card prints `FFFFFFFFF`.

## Notes

- Replace the UID in the `if` condition with the UID of your own card.
- Power the module from 3.3 V.
- Card UIDs can be copied, so this is a learning demo and not real access control.
