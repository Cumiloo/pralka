//komentarzy nie zrobilem bo na ostatnia chwile oddalem jak cos

#include <LiquidCrystal_I2C.h>

enum Piny {
  PIN_PRZYCISK = 2,
  PIN_SILNIK = 9,
  PIN_POTENCJOMETR = A0
};

enum TrybPrania {
  DELIKATNE,
  CODZIENNE,
  WIROWANIE
};

// Reczny prototyp funkcji dla preprocesora Arduino
void wyswietlNazweTrybu(enum TrybPrania tryb);

LiquidCrystal_I2C lcd(32, 16, 2);

TrybPrania aktualnyTryb = DELIKATNE;
bool czyPralkaWlaczone = false;
bool ostatniStanPrzycisku = HIGH;

void setup() {
  pinMode(PIN_PRZYCISK, INPUT_PULLUP);
  pinMode(PIN_SILNIK, OUTPUT);
  
  lcd.init();
  lcd.backlight();
  
  lcd.setCursor(0, 0);
  lcd.print("Pralka gotowa!");
  delay(1500);
  lcd.clear();
}

void loop() {
  bool stanPrzycisku = digitalRead(PIN_PRZYCISK);
  if (stanPrzycisku == LOW && ostatniStanPrzycisku == HIGH) {
    czyPralkaWlaczone = !czyPralkaWlaczone;
    lcd.clear();
    delay(50);
  }
  ostatniStanPrzycisku = stanPrzycisku;

  if (!czyPralkaWlaczone) {
    analogWrite(PIN_SILNIK, 0);
    int odczytPot = analogRead(PIN_POTENCJOMETR);
    
    if (odczytPot < 341) {
      aktualnyTryb = DELIKATNE;
    } else if (odczytPot < 682) {
      aktualnyTryb = CODZIENNE;
    } else {
      aktualnyTryb = WIROWANIE;
    }

    lcd.setCursor(0, 0);
    lcd.print("Wybierz tryb:   ");
    lcd.setCursor(0, 1);
    wyswietlNazweTrybu(aktualnyTryb);
    
  } else {
    lcd.setCursor(0, 0);
    lcd.print("PRANIE W TOKU...");
    lcd.setCursor(0, 1);
    wyswietlNazweTrybu(aktualnyTryb);

    switch (aktualnyTryb) {
      case DELIKATNE:
        analogWrite(PIN_SILNIK, 90);
        break;
      case CODZIENNE:
        analogWrite(PIN_SILNIK, 170);
        break;
      case WIROWANIE:
        analogWrite(PIN_SILNIK, 255);
        break;
    }
  }
  
  delay(100);
}

void wyswietlNazweTrybu(enum TrybPrania tryb) {
  switch (tryb) {
    case DELIKATNE:
      lcd.print("1. Delikatne    ");
      break;
    case CODZIENNE:
      lcd.print("2. Codzienne    ");
      break;
    case WIROWANIE:
      lcd.print("3. Wirowanie    ");
      break;
  }
}
