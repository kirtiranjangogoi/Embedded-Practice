```arduino
const int LED= 2;
const int BUTTON= 4;

int mode = 0;
bool lastButton= HIGH;

void setup()
{
  pinMode(LED,OUTPUT);
  pinMode(BUTTON,INPUT_PULLUP);
}

void loop()
{
  bool nowButton= digitalRead(BUTTON);

  if (lastButton== HIGH && nowButton == LOW){
    mode = (mode + 1) % 3;
  }

  lastButton = nowButton;

  if (mode==0){
    digitalWrite(LED,LOW);
  } 
  else if (mode==1){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,(millis() / 500) % 2);
  }
  delay(50);
}
```
