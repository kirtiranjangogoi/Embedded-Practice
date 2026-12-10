#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128,64,&Wire,-1);

void setup(){
  display.begin(SSD1306_SWITCHCAPVCC,0x3c);
}

void loop(){
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,0);
  display.println("HELLO");
  display.print("TIME: ");
  display.println(millis()/1000);
  display.display();
  delay(200);
}
