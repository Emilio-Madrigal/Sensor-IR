void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}int sensorC = 6;
int sensorD = 7;
int sensorI = 8;
int led = 13;  
int enable0 = 0;  
int enable1 = 1;  
int pinMotorA1 = 2;
int pinMotorA2 = 3;
int pinMotorB1 = 4;
int pinMotorB2 = 5;
 
void setup() {
  pinMode(sensorC, INPUT);
  pinMode(sensorD, INPUT);
  pinMode(sensorI, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int valorC = digitalRead(sensorC);
  int valorI = digitalRead(sensorI);
  int valorD = digitalRead(sensorD);
  Serial.println(valor);
  
    if (valorC == LOW) {//negro  
      retroMotor(valorD,valorI);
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

void retroMotor(int D,int I){
   encenderMotor();
  if(D!=0 && I!=0){// no me acuerdo si 0 era negro o blanco cambia esto si sale algo mal emilio del futuro
    Serial.println("ambos motores moviendoce hacia atras");
    digitalWrite(pinMotorA1, LOW);
    digitalWrite(pinMotorA2, HIGH);
    
    digitalWrite(pinMotorB1, LOW);
    digitalWrite(pinMotorB2, HIGH);
    }
  delay(400); 


}
void girarD(){//derecha
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2,LOW);
  
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);
}
void girarI(){//izquierda
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2,HIGH);
  
  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}
