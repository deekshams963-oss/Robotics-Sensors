int led1=4;
int led2=8;
int led3=6;

int trig=12;
int echo=10;

float t=0.0;
float dist=0.0;
void setup()
{
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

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

   if (dist < 10)
  {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
        delay(100);
    Serial.print("distance:");
    Serial.println(dist);
  }
  else if (dist< 20)
  {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
        delay(100);
    Serial.print("distance:");
     Serial.println(dist);
  }
  else if (dist<30)
  {
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    delay(100);
    Serial.print("distance:");
     Serial.println(dist);
  }
  else
  {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
        delay(100);
    Serial.print("distance:");
     Serial.println(dist);
  }

  delay(100);
}