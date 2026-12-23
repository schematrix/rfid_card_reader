#include <SPI.h>
#include <MFRC522.h>
#include <LiquidCrystal.h>

// LCD pinleri: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(8, 7, 6, 5, 4, 3);

// RFID RC522 pinleri
#define SS_PIN 10
#define RST_PIN 9
MFRC522 rfid(SS_PIN, RST_PIN);

void setup() {
  // Seri haberle?me ba?lat
  Serial.begin(9600);
  
  // LCD ba?lat
  lcd.begin(16, 2);
  lcd.print("RFID is ready to read...");

  // SPI ve RFID ba?lat
  SPI.begin();
  rfid.PCD_Init();
  delay(1000);
  lcd.clear();
}

void loop() {
  // Yeni kart bekle
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) {
    return;
  }

  // LCD temizle ve ba?l?k yaz
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("UID:");

  // UID'yi hem LCD'ye hem serial monitöre yaz
  String uidStr = "";
  for (byte i = 0; i < rfid.uid.size; i++) {
    byte b = rfid.uid.uidByte[i];
    if (b < 0x10) {
      uidStr += "0";
    }
    uidStr += String(b, HEX);
  }

  uidStr.toUpperCase(); // büyük harfli HEX

  // LCD'de göster
  lcd.setCursor(0, 1);
  lcd.print(uidStr);

  // Seri monitörde de göster
  Serial.print("UID: ");
  Serial.println(uidStr);

  // Kart? okuduktan sonra biraz bekle
  delay(1500);

  // Kart? b?rakana kadar bekle
  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
}
