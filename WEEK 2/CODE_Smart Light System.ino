#include <LiquidCrystal.h>

// LCD Pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int ldrPin = A0;
const int ledPin = 9;

int ldrValue = 0;
int threshold = 500;

void setup()
{
  pinMode(ledPin, OUTPUT);

  lcd.begin(16, 2);

  lcd.setCursor(0,0);
  lcd.print("Smart Light");

  lcd.setCursor(0,1);
  lcd.print("System Ready");

  delay(2000);
  lcd.clear();

  Serial.begin(9600);
}

void loop()
{
  ldrValue = analogRead(ldrPin);

  Serial.println(ldrValue);

  // Display intensity
  lcd.setCursor(0,0);
  lcd.print("Intensity:");
  lcd.print(ldrValue);
  lcd.print("   ");

  // Light control
  if(ldrValue < threshold)
  {
    digitalWrite(ledPin, HIGH);

    lcd.setCursor(0,1);
    lcd.print("Light: ON ");
  }
  else
  {
    digitalWrite(ledPin, LOW);

    lcd.setCursor(0,1);
    lcd.print("Light: OFF");
  }

  delay(500);
}