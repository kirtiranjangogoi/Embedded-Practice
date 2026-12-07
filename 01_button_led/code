const int LED = 2;
const int BUTTON = 4;

bool ledstate = false;
bool lastButton = HIGH;

void setup()
{
  pinMode(LED,OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}
void loop()
{
  bool nowButton= digitalRead(BUTTON);
  if (lastButton == HIGH && nowButton == LOW){
    ledstate = !ledstate;
    digitalWrite(LED, ledstate);
  }
  lastButton=nowButton;
  delay(50);
}
