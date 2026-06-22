int led=10;

int trig=5;
int echo=6;

float t=0.0;
float dist=0.0;
void setup()
{
  pinMode(led, OUTPUT);

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  Serial.begin(9600);

}
void loop()
{
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);
  t= pulseIn(echo, HIGH);
  dist=t*0.0343/2;

   if (dist <10)
  {
    digitalWrite(led, HIGH);
        delay(100);
    Serial.print("distance:");
    Serial.println(dist);
  }
  else
  {
    digitalWrite(led, LOW);
        delay(100);
    Serial.print("distance:");
     Serial.println(dist);
  }

  delay(100);
}