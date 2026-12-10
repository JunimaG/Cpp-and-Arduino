// Declaracion de 2 variables.
int a; 
int b; 

void setup() {
  Serial.begin(9600); 
  
  // Inicializa la semilla para números aleatorios.
  randomSeed(analogRead(0)); 
}

void loop() {
  
  // Verifica si hay datos disponibles en el puerto serial.
  if (Serial.available() > 0) {
    
    // Lee el dato ingresado y lo convierte a entero.
    a = Serial.parseInt();

    // Genera un número aleatorio entre (1, 10).
    b = random(1, 11);

    // Muestra los valores ingresados y generados.
    Serial.print("Valor de a: ");
    Serial.println(a);
    Serial.print("Valor generado de b: ");
    Serial.println(b);

    // Verifica si ambos números son pares.
    if (a % 2 == 0 && b % 2 == 0) {
      Serial.println("valores pares");
    } else {
      Serial.println("uno o ambos valores no son pares");
    }

    delay(1000);
  }
}
