//Sensor Pin
#define IR 11
// left motor pins
#define PWMA 3
#define LM1 2
#define LM2 4
// right motor pins
#define PWMB 5
#define RM1 6
#define RM2 7

void setup() {
  // put your setup code here, to run once:

  pinMode(IR,INPUT);
  pinMode(PWMA,OUTPUT);
  pinMode(LM1,OUTPUT);
  pinMode(LM2,OUTPUT);
  pinMode(PWMB,OUTPUT);
  pinMode(RM1,OUTPUT);
  pinMode(RM2,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(!(bool(digitalRead(IR)))){
    // Serial.println("detected");
    digitalWrite(LM1,HIGH);
    digitalWrite(LM2,LOW);
    analogWrite(PWMA,200);
    digitalWrite(RM1,HIGH);
    digitalWrite(RM2,LOW);
    analogWrite(PWMB,200);
  }else{
    digitalWrite(LM1,LOW);
    digitalWrite(LM2,LOW);
    analogWrite(PWMA,0);
    digitalWrite(RM1,LOW);
    digitalWrite(RM2,LOW);
    analogWrite(PWMB,0);
  }

}
