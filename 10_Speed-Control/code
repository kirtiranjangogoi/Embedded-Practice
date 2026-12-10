const int leds[]={2,5,18,19};
const int n=sizeof(leds)/sizeof(leds[0]);
const int BTN_FAST=4;
const int BTN_SLOW=15;

int pos=0;
int dir=1;
unsigned long laststep=0;
int interval=200;
bool lastFast=HIGH;
bool lastSlow=HIGH;

void setup(){
  for(int i=0;i<n;i++){
    pinMode(leds[i], OUTPUT);
  }
  pinMode(BTN_FAST, INPUT_PULLUP);
  pinMode(BTN_SLOW, INPUT_PULLUP);
  Serial.begin(115200);
}

void loop(){
  bool nowFast=digitalRead(BTN_FAST);
  bool nowSlow=digitalRead(BTN_SLOW);

  if(lastFast==HIGH && nowFast==LOW){
    if (interval<50){
      interval=interval-50;
    }
    Serial.println(interval);
  }
  if(lastSlow==HIGH && nowSlow==LOW){
    if(interval<500){
      interval=interval+50;
    }
    Serial.println(interval);
  }

  lastFast=nowFast;
  lastSlow=nowSlow;

  if (millis()-laststep>=interval){
    laststep=millis();
    digitalWrite(leds[pos], LOW);
    pos=pos+dir;
    if(pos==n-1||pos==0){
      dir=-dir;
    }
    digitalWrite(leds[pos], HIGH);
  }
}
