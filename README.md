# RFID Card Reader with Arduino and a 16x2 LCD

A small reader that shows the UID of an RFID card or tag on a 16x2 LCD and on the serial port. A beginner project with an Arduino Uno and an RC522 module.

## What it does

- Reads the UID of 13.56 MHz cards and tags with an MFRC522 (RC522) module over SPI
- Shows the UID on the LCD as soon as a card is near
- Prints the same UID on the serial port

## Hardware

| Part | Qty | Note |
|---|---|---|
| Arduino Uno R3 | 1 | |
| RC522 RFID module | 1 | Runs at 3.3 V |
| 16x2 character LCD (HD44780) | 1 | Parallel, no I2C backpack |
| 10 kΩ potentiometer | 1 | LCD contrast |
| Breadboard and jumper wires | 1 | |
| RFID card or tag | 1 | |

The full bill of materials is in [docs/bom.md](docs/bom.md).

## Wiring

| Arduino pin | Goes to |
|---|---|
| D10 | RC522 SDA (SS) |
| D13 | RC522 SCK |
| D11 | RC522 MOSI |
| D12 | RC522 MISO |
| D9 | RC522 RST |
| 3.3V and GND | RC522 power. Do not use 5 V |
| D8 | LCD RS |
| D7 | LCD EN |
| D6, D5, D4, D3 | LCD D4, D5, D6, D7 |
| 5V and GND | LCD power, with the potentiometer on the contrast pin |

The Fritzing file is in [hardware/rfid_lcd.fzz](hardware/rfid_lcd.fzz).

## Libraries

- [MFRC522](https://github.com/miguelbalboa/rfid)
- LiquidCrystal and SPI (come with the Arduino IDE)

## Build and upload

1. Install MFRC522 with the Arduino Library Manager.
2. Open `firmware/rfid_card_reader/rfid_card_reader.ino`, pick your board and port, and upload.

The serial monitor runs at 9600 baud.

## Usage

Power the board and wait for the ready message on the LCD. Hold a card or tag to the reader. Its UID appears on the LCD and on the serial port.

## Notes

- If the LCD stays blank, turn the contrast potentiometer.
- Ideas for later: a list of allowed UIDs in EEPROM, a buzzer or relay for access control, an I2C LCD to save pins.

## Responsible use

This is an educational project. Capture, read or replay only signals, cards and devices that are yours or that you have permission to test. Radio rules differ from country to country, and following them is up to you.

## License

MIT. See [LICENSE](LICENSE).

## Contact

Schematrix, independent electronics design studio.

- Email: theindustriesofengineering@gmail.com
- Instagram: https://www.instagram.com/schematrix.io/
- YouTube: https://www.youtube.com/@schematrix
- TikTok: https://www.tiktok.com/@schematrix
- Patreon: https://www.patreon.com/c/schematrix
- Buy Me a Coffee: https://buymeacoffee.com/schematrix

Issues and pull requests are welcome.
