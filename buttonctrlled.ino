const int led=2;
const int button=4;
void setup() {
  // put your setup code here, to run once
  pinMode(led, OUTPUT);
  pinMode(button, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(button)==LOW){
    digitalWrite(led, HIGH);
    delay(5000);
  }
  else digitalWrite(led, LOW);
}