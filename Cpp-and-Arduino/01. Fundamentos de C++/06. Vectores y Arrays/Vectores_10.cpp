String aNombres[10];   // Array para nombres.
int aNotas[10];        // Array para notas.

void setup() {
  Serial.begin(9600);
  
  // Inicializa la semilla para random.
  randomSeed(analogRead(0)); 

  cargarDatos();
  mostrarMejorAlumno();
}

void loop() {
  // No se necesita repetir nada en loop para este ejercicio
}

void cargarDatos() {
  Serial.println("Ingrese 10 nombres de alumnos: ");
  for (int i = 0; i < 10; i++) {
    while (Serial.available() == 0) {
      // Espera a que el usuario escriba algo.
    }
    aNombres[i] = Serial.readStringUntil('\n');
    aNotas[i] = random(1, 11); // Nota entre 1 y 10.
    Serial.print("Nota asignada a ");
    Serial.print(aNombres[i]);
    Serial.print(": ");
    Serial.println(aNotas[i]);
  }
}

void mostrarMejorAlumno() {
  int mejorNota = aNotas[0];
  int indiceMejor = 0;

  for (int i = 1; i < 10; i++) {
    if (aNotas[i] > mejorNota) {
      mejorNota = aNotas[i];
      indiceMejor = i;
    }
  }

  Serial.println("\n Alumno con la mejor nota:");
  Serial.print("Nombre: ");
  Serial.println(aNombres[indiceMejor]);
  Serial.print("Nota: ");
  Serial.println(mejorNota);
}
