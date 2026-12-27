 const int EN1 = 25;
  const int EN2 = 14;
  const int IN1 = 26;
  const int IN2 = 27;
  const int IN3 = 16;
  const int IN4 = 17;


void setup() {
  // put your setup code here, to run once:

 
//for 5 kHz pwm instead of 1kHz
  ledcAttach(EN1, 5000, 8);
   ledcAttach(EN2, 5000, 8);
  
  
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
  motor_speed(210);
  
  forward();
  delay(500);
  motor_stop();
  delay(500);
  
}

void forward(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN4, LOW);
}

void motor_stop(){
  
  digitalWrite(IN1, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN4, LOW);
}

void motor_speed(int x){
  ledcWrite(EN1, x);
  ledcWrite(EN2, x);
}
