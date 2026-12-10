const int leds[]={2,5,18,19};
const int n= sizeof(leds)/sizeof(leds[0]);

int pos=0;
int dir=1;
unsigned long lastStep=0;

void setup(){
  for(int i=0;i<n;i++){
    pinMode(leds[i], OUTPUT);
  }
}

void loop(){
  if (millis()-lastStep>=200){
    lastStep=millis();

  digitalWrite(leds[pos],LOW);
  pos=pos+dir;
  if(pos==n-1||pos==0){
    dir=-dir;
  }
  digitalWrite(leds[pos], HIGH);
  }
}
