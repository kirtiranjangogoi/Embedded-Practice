const int LED=2;
const int BUTTON=4;
unsigned long best=999999;

void setup()
{
  pinMode(LED,OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  Serial.begin(115200);
}

void loop()
{
  while (digitalRead(BUTTON)==LOW){
  }
  digitalWrite(LED,LOW);

  unsigned long waitTime=random(2000,5000);
  unsigned long tstart=millis();
  bool early=false;

  while(millis()-tstart<waitTime){
    if (digitalRead(BUTTON)==LOW){
    early=true;
    break;
    }
  }

  if (early==true){
    Serial.println("TOO EARLY!");
    delay(2000);
    return;
  }

  digitalWrite(LED, HIGH);
  unsigned long tOn= millis();

  while(digitalRead(BUTTON)==HIGH){
  }
  unsigned long rxn=millis()-tOn;
  Serial.println(rxn);

  if (rxn<best)
  {
    best = rxn;
  }
  Serial.print("BEST: ");
  Serial.println(best);

  delay(2000);
}
