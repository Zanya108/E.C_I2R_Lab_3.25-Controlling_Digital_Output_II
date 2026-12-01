void setup() {
  // put your setup code here, to run once:
  pinMode(3,OUTPUT); // White/LED 1
  pinMode(10,OUTPUT); //Red/LED 2
  digitalWrite(10, HIGH); //LED 2 on
  delay(500);
  digitalWrite(10, LOW); //LED 2 off
  delay(500);
  delay(1000); //end of LED 2
  digitalWrite(3, HIGH); //LED 1 on
  delay(250);
  digitalWrite(3, LOW); //LED 1 off
  delay(1000);
  digitalWrite(3, HIGH); //LED 1 on
  delay(250);
  digitalWrite(3, LOW); //LED 1 off
  delay(1000);
  delay(2000); //end of LED 1
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(3, HIGH); //on
  digitalWrite(10, HIGH); //on
  delay(500);
  digitalWrite(3,LOW); //off
  digitalWrite(10,LOW); //off
  delay(200);
}
