# RFID Card Reader with Arduino Uno and 16x2 LCD

This project demonstrates a basic RFID card reader system using an Arduino Uno, MFRC522 RFID module, and a 16x2 LCD display. The system reads the UID of RFID cards or tags and displays it on the LCD screen.

## Components 
- Arduino Uno  
- MFRC522 RFID Reader Module  
- 16x2 LCD Display (without I2C)  
- Breadboard and jumper wires  
- RFID card or tag  

## Features
- Reads the UID of RFID cards or tags  
- Displays the UID in real time on an LCD screen  
- Based on the Arduino platform  
- Simple and beginner-friendly  

## How It Works
- The RFID module communicates with the Arduino via SPI protocol.  
- The LCD is connected in 4-bit parallel mode (RS, EN, D4–D7).  
- When a tag is scanned, the UID is read and shown on the LCD.  
- The code can be customized to trigger additional actions based on the UID.  

## Files in This Repository
- `rfid_lcd.ino`: Main Arduino sketch  
- `schematic.png`: Circuit diagram (Fritzing)  
- `README.md`: Project description and documentation  

## Requirements
- Arduino IDE  
- MFRC522 library  
- LiquidCrystal library  

You can install the required libraries through the Arduino Library Manager.

## Optional Improvements
- Store authorized UIDs using EEPROM  
- Add a buzzer or relay for access control functionality  
- Use an I2C LCD to reduce wiring complexity  

