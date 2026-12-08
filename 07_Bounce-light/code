const int leds[]={2,5,18,19};
const int n= sizeof(leds)/sizeof(leds[0]);

void setup()
{
  for(int i=0;i<n;i++)
  {
    pinMode(leds[i],OUTPUT);
  }
}

void loop()
{
  for(int i=0;i<n;i++)
  {
    digitalWrite(leds[i], HIGH);
    delay(200);
    digitalWrite(leds[i],LOW);
  }
  for(int i=n-2;i>0;i--)
  {
    digitalWrite(leds[i], HIGH);
    delay(200);
    digitalWrite(leds[i], LOW);
  }
}
