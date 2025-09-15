int sensorC = 6;
int sensorD = 7;
int sensorI = 8;
int led = 13;  
int enable0 = 9;  
int enable1 = 10;  
int pinMotorA1 = 2;
int pinMotorA2 = 3;
int pinMotorB1 = 4;
int pinMotorB2 = 5;
unsigned long ultimoPrint = 0;
const unsigned long intervaloPrint = 300;
void setup() {
  pinMode(sensorC, INPUT);
  pinMode(sensorD, INPUT);
  pinMode(sensorI, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
  pinMode(enable0, OUTPUT);
  pinMode(enable1, OUTPUT);
  pinMode(pinMotorA1, OUTPUT);
  pinMode(pinMotorA2, OUTPUT);
  pinMode(pinMotorB1, OUTPUT);
  pinMode(pinMotorB2, OUTPUT);
  encenderMotor(); // motores listos desde el inicio
}
void loop() {
  int valorC = digitalRead(sensorC);
  int valorI = digitalRead(sensorI);
  int valorD = digitalRead(sensorD);

  // imprimir valores con retraso
  if (millis() - ultimoPrint >= intervaloPrint) {
    Serial.print("C: "); Serial.print(valorC);
    Serial.print(" I: "); Serial.print(valorI);
    Serial.print(" D: "); Serial.println(valorD);
    ultimoPrint = millis();
  }
  if (valorC == LOW) { // negro en sensor central
    digitalWrite(led, LOW);
    retroMotor(valorD, valorI);
  } else { // blanco
    digitalWrite(led, HIGH);
    avanzarMotor();
  }
}
void encenderMotor(){
  digitalWrite(enable0, HIGH);
  digitalWrite(enable1, HIGH);
}
void avanzarMotor(){
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2, LOW);
  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}
void retroMotor(int D, int I){
  if (I == LOW) {  // negro en izquierda
    Serial.println("Giro a la derecha");
    girarD();
    delay(300); // tiempo de giro
  } 
  else if (D == LOW) {  // negro en derecha
    Serial.println("Giro a la izquierda");
    girarI();
    delay(300);
  } 

  // retroceder mientras sensor central no detecte negro
  while (digitalRead(sensorC) != LOW) {
    retroceder();
    delay(50);
  }
}
void retroceder(){
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2, HIGH);
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);  
}
void girarD(){
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2, LOW);
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);
}
void girarI(){
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2, HIGH);
  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}
