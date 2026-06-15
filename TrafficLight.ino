void setup() {
  // put your setup code here, to run once:
  pinMode(2,OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(17, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(2, HIGH);
  delay(10000);
  digitalWrite(2, LOW);
  digitalWrite(4, HIGH);
  delay(5000);
  digitalWrite(4, LOW);
  digitalWrite(17, HIGH);
  delay(10000);
  digitalWrite(17, LOW);
   // this speeds up the simulation
}

