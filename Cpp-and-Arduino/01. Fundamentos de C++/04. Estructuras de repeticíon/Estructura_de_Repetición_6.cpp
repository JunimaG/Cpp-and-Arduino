int inicial;
int final;

void setup() {
  Serial.begin(9600);
  
  // Semilla para números aleatorios.
  randomSeed(analogRead(0)); 

  Serial.println("Ingrese un numero entre 1 y 10:");
  
  // Espera entrada.
  while (Serial.available() == 0) {} 
  inicial = Serial.parseInt();

  // Número aleatorio entre (11, 20).
  final = random(11, 21); 
  Serial.print("Valor inicial: ");
  Serial.println(inicial);
  Serial.print("Valor final generado: ");
  Serial.println(final);

  Serial.println("Evaluando numeros entre inicial y final...");
  for (int i = inicial; i <= final; i++) {
    if (i % 2 == 0) {
      Serial.print("Numero ");
      Serial.print(i);
      Serial.println(" es par");
    } else {
      Serial.print("Numero ");
      Serial.print(i);
      Serial.println(" es impar");
    }
  }

  Serial.println("Proceso finalizado.");
}

void loop() {
  // No se necesita repetir
}
