void setup() {
  Serial.begin(9600);
  
  // Inicializa la semilla para random.
  randomSeed(analogRead(0));
}

void loop() {
  
  // Valor aleatorio entre (1, 10).
  int a = random(1, 11); 
  int b = a;        

  Serial.print("a: ");
  Serial.println(a);
  Serial.print("b: ");
  Serial.println(b);

  if (a == b) {
    Serial.println("valores iguales");
  }

  delay(2000); 
}
