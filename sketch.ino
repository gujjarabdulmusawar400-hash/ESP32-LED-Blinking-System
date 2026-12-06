int ledRed = 2;
int ledBlue = 4;


void setup(){
  pinMode(ledRed, OUTPUT);
  pinMode(ledBlue, OUTPUT);
}
void loop(){
  digitalWrite(ledRed,HIGH);
  digitalWrite(ledBlue,HIGH);
  delay(1000);
  digitalWrite(ledRed,LOW);
  digitalWrite(ledBlue, LOW);
  delay(1000);  

}