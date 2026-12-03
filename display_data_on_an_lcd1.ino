
#include <Wire.h>
#include <Adafruit_LiquidCrystal.h>

// Initialize I2C LCD
Adafruit_LiquidCrystal lcd(0);

// LDR sensor analog pin
const int ldrPin = A0;

int sensorValue;
int lightPercentage;

void setup()
{
  lcd.begin(16, 2);
  lcd.setBacklight(1);

  lcd.setCursor(0, 0);
  lcd.print("LIGHT MONITOR");

  lcd.setCursor(0, 1);
  lcd.print("Initializing...");

  delay(2000);
  lcd.clear();

  Serial.begin(9600);
}

void loop()
{
  // Read LDR analog value
  sensorValue = analogRead(ldrPin);

  // Convert reading to percentage
  lightPercentage = map(sensorValue, 0, 1023, 0, 100);

  // Display on LCD
  lcd.setCursor(0, 0);
  lcd.print("Light Level:    ");

  lcd.setCursor(0, 1);
  lcd.print(lightPercentage);
  lcd.print("%  ADC:");
  lcd.print(sensorValue);
  lcd.print("   ");

  // Serial monitor output
  Serial.print("LDR Value: ");
  Serial.print(sensorValue);

  Serial.print(" | Light: ");
  Serial.print(lightPercentage);
  Serial.println("%");

  delay(500);
}
