🧺 Symulator pralki – Arduino
📌 Opis projektu

Projekt przedstawia prosty symulator pralki automatycznej zrealizowany przy użyciu platformy Arduino. Urządzenie umożliwia wybór jednego z trzech trybów pracy za pomocą potencjometru, uruchamianie i zatrzymywanie pralki przyciskiem oraz wyświetlanie aktualnego stanu urządzenia na wyświetlaczu LCD.

Prędkość silnika jest regulowana w zależności od wybranego programu prania.

⚙️ Funkcjonalności
Wybór jednego z trzech trybów pracy za pomocą potencjometru:
Delikatne – niska prędkość silnika.
Codzienne – średnia prędkość silnika.
Wirowanie – maksymalna prędkość silnika.
Uruchamianie i zatrzymywanie pralki za pomocą przycisku.
Wyświetlanie informacji o stanie urządzenia na wyświetlaczu LCD 16x2.
Automatyczne zatrzymanie silnika po wyłączeniu pralki.
Regulacja prędkości silnika za pomocą sygnału PWM.
🧰 Wykorzystane komponenty
Arduino (np. Arduino Uno)
Wyświetlacz LCD 16x2 z modułem I2C
Potencjometr
Przycisk monostabilny
Silnik elektryczny
Sterownik silnika dostosowany do zastosowanego silnika
Przewody połączeniowe
🔌 Podłączenie elementów
Element	Pin Arduino
Przycisk	D2
Silnik (sterownik PWM)	D9
Potencjometr	A0
Wyświetlacz LCD SDA	A4 (Uno)
Wyświetlacz LCD SCL	A5 (Uno)

Wyświetlacz LCD komunikuje się z Arduino za pomocą magistrali I2C.

🖥️ Tryby pracy

Program udostępnia trzy tryby pracy, których wybór zależy od aktualnego odczytu potencjometru.

Tryb	Zakres potencjometru	Wartość PWM
Delikatne	0–340	90
Codzienne	341–681	170
Wirowanie	682–1023	255

Wartość PWM określa poziom wysterowania silnika w skali od 0 do 255.

🔄 Zasada działania programu
Po uruchomieniu Arduino inicjalizuje wyświetlacz LCD i wyświetla komunikat „Pralka gotowa!”.
Użytkownik może wybrać program prania, obracając potencjometrem.
Wybrany tryb jest prezentowany na wyświetlaczu LCD.
Naciśnięcie przycisku uruchamia pralkę.
Na wyświetlaczu pojawia się komunikat „PRANIE W TOKU...” oraz nazwa wybranego programu.
Silnik zaczyna pracować z prędkością przypisaną do wybranego trybu.
Ponowne naciśnięcie przycisku zatrzymuje pralkę i umożliwia wybór kolejnego programu.
💻 Wykorzystane biblioteki

Projekt wykorzystuje bibliotekę:

LiquidCrystal_I2C.h – umożliwia obsługę wyświetlacza LCD komunikującego się przez magistralę I2C.

Bibliotekę należy zainstalować w środowisku Arduino IDE przed kompilacją programu.

🚀 Uruchomienie projektu
Podłącz wszystkie komponenty zgodnie z tabelą połączeń.
Otwórz Arduino IDE.
Zainstaluj bibliotekę LiquidCrystal_I2C.
Wklej kod programu do Arduino IDE.
Wybierz odpowiednią płytkę Arduino oraz port COM.
Wgraj program na mikrokontroler.
Po uruchomieniu urządzenia wybierz tryb potencjometrem i naciśnij przycisk, aby rozpocząć pracę.
📂 Struktura projektu
text
Symulator-pralki/
│
├── Symulator-pralki.ino
└── README.md

⚠️ Uwagi
Silnik powinien być podłączony przez odpowiedni sterownik, a nie bezpośrednio do pinu Arduino.
Wartości PWM określają poziom sterowania silnikiem, ale rzeczywista prędkość zależy również od rodzaju silnika i zastosowanego sterownika.
Projekt ma charakter edukacyjny i przedstawia uproszczoną symulację działania pralki automatycznej.
Program nie realizuje rzeczywistych cykli prania ani kontroli poziomu wody czy temperatury.
🎯 Cel projektu

Celem projektu jest praktyczne wykorzystanie platformy Arduino do stworzenia prostego systemu sterowania, który łączy obsługę przycisków, odczyt danych z potencjometru, sterowanie silnikiem za pomocą PWM oraz komunikację z wyświetlaczem LCD.
