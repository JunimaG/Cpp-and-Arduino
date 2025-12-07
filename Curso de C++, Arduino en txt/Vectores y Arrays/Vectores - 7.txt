const int ledVerde = 3;
const int ledAmarillo = 4;
int notas[10];
int cantidadPares = 0;
int cantidadImpares = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);

  Serial.println("Ingrese 10 notas (entre 0 y 10):");

  // Carga de notas.
  for (int i = 0; i < 10; i++) {
    while (Serial.available() == 0) {
      // Espera entrada.
    }
    int nota = Serial.parseInt();
    notas[i] = nota;

    // Clasificación.
    if (nota % 2 == 0) {
      cantidadPares++;
    } else {
      cantidadImpares++;
    }
  }

  // Mostrar resultados.
  Serial.print("Cantidad de notas pares: ");
  Serial.println(cantidadPares);
  Serial.print("Cantidad de notas impares: ");
  Serial.println(cantidadImpares);

  // Encender LEDs.
  int repeticiones = (cantidadPares > cantidadImpares) ? cantidadPares : cantidadImpares;
  int led = (cantidadPares > cantidadImpares) ? ledVerde : ledAmarillo;

  Serial.print("Encendiendo LED ");
  Serial.print((led == ledVerde) ? "verde" : "amarillo");
  Serial.print(" ");
  Serial.print(repeticiones);
  Serial.println(" veces...");

  for (int i = 0; i < repeticiones; i++) {
    digitalWrite(led, HIGH);
    delay(300);
    digitalWrite(led, LOW);
    delay(300);
  }

  Serial.println("Proceso finalizado.");
}

void loop() {
  // No se repite
}
