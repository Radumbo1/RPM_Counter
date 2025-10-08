#include <Arduino.h>
#include <LiquidCrystal_I2C.h>

int rpm = 0;
volatile int objects;
unsigned long previousMillis = 0;
const long interval = 1500;
int readVal=0;
LiquidCrystal_I2C lcd(0x27,16,2);

void setup()
{
  pinMode(A0,INPUT);
  pinMode(3,OUTPUT);
  lcd.init();
  lcd.backlight();
  attachInterrupt(digitalPinToInterrupt(2), isr, FALLING);
  pinMode(2,INPUT);
  Serial.begin(9600);
}

void isr()
{
  objects++;
}


void loop()
{

  unsigned long currentMillis = millis();
  detachInterrupt(2);
  if(currentMillis - previousMillis >= interval)
  {
    //Serial.println(objects);
    previousMillis = currentMillis;
    rpm = (objects / 4.0)*60;
    lcd.clear();
    lcd.setCursor(6,0);
    lcd.print("RPM:");
    lcd.setCursor(7,1);
    lcd.print(rpm);
  //Serial.print(" , ");
  //Serial.print(readVal);
  //Serial.println();
    objects = 0;
    
  }
  attachInterrupt(2,isr,FALLING);
  int IRvalueD = 0;
  readVal = analogRead(A0);
  readVal = map(readVal, 0, 1023, 110, 255);
  Serial.println(readVal);
  analogWrite(3, readVal);
  IRvalueD = digitalRead(2);
  
    //Serial.println(rpm);

  //analogWrite(3, 255);
  
}
