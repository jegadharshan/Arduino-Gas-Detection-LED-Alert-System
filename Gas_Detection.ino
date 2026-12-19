#define GAS A0
#define LED 8
void setup() {
  // put your setup code here, to run once:
  pinMode(GAS,INPUT);
  pinMode(LED,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  float  gas = analogRead(GAS);
  if (gas>=200){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }
}
