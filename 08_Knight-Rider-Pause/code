const int leds[]={2,5,18,19};
const int n= sizeof(leds)/sizeof(leds[0]);
const int BUTTON=4;

int pos=0;
int dir=1;
unsigned long lastStep=0;
bool running=true;
bool lastButton=HIGH;

void setup(){
  for(int i=0;i<n;i++){
    pinMode(leds[i], OUTPUT);
  }
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop(){
  bool nowButton=digitalRead(BUTTON);
  if (lastButton==HIGH && nowButton==LOW){
    running=!running;
  }
  lastButton=nowButton;

  if (running && millis()-lastStep>=200){
    lastStep=millis();

  digitalWrite(leds[pos],LOW);
  pos=pos+dir;
  if(pos==n-1||pos==0){
    dir=-dir;
  }
  digitalWrite(leds[pos], HIGH);
  }
}
