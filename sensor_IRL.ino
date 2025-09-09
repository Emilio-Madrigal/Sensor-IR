int sensor = 6;
int led = 13;  
int enable0 = 0;  
int enable1 = 1;  
int pinMotorA1 = 2;
int pinMotorA2 = 3;
int pinMotorB1 = 4;
int pinMotorB2 = 5;
 
void setup() {
  pinMode(sensor, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int valor = digitalRead(sensor);
  Serial.println(valor);
  
    if (valor == LOW) {//negro  
      retroMotor();
      digitalWrite(led, HIGH);
    } else {  //blanco
      avanzarMotor();
      digitalWrite(led, LOW);
    }
  }
  
  void encenderMotor(){
    digitalWrite(enable0, HIGH);
    digitalWrite(enable1, HIGH);

}

void avanzarMotor(){
  delay(700);
  encenderMotor();
  Serial.println("ambos motores se mueven hacia adelante");
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2, LOW);

  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}

void retroMotor(){
  encenderMotor();
  Serial.println("ambos motores moviendoce hacia atras");
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2, HIGH);
  
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);
  girar();
}
void girar(){
  
}
