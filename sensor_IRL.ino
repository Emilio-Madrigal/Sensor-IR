int sensor = 2;
int led = 13;     
void setup() {
  pinMode(sensor, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int valor = digitalRead(sensor);
  Serial.println(valor);

  if (valor == LOW) {  
    // negro
    digitalWrite(led, HIGH);
  } else {  
    // blanco
    digitalWrite(led, LOW);
  }
}
