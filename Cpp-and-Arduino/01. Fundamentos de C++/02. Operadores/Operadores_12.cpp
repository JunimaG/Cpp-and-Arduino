/* Definimos las variables con int.
   Variable a y b para los números aleatorios generados */

int a;
int b;

void setup() {
  Serial.begin(9600);
  
  // Semilla para generar números aleatorios.
  randomSeed(analogRead(0)); 

  // Genera número entre (1, 11) y almacena en a y b.
  a = random(1, 11); 
  b = random(1, 11);

  Serial.print("El valor de a es: ");
  Serial.println(a);

  Serial.print("El valor de b es: ");
  Serial.println(b);
}

void loop() {
  // No se necesita repetir nada en loop para este ejercicio.
}
