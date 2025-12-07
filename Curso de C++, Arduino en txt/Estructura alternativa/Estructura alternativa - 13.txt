/* Sistema de menú por consola serie que reconoce 
   comandos específicos. */
void setup() {
  Serial.begin(9600); 
  Serial.println("Ingrese un comando:");
}

void loop() {
  // Verifica si hay datos disponibles en la consola.
  if (Serial.available() > 0) {
    
    // Lee el carácter ingresado
    char comando = Serial.read(); 

    // Estructura alternativa para reconocer comandos válidos.
    if (comando == 'A') {
      Serial.println("Se recibio la A");
    } else if (comando == 'L') {
      Serial.println("Se recibio la L");
    } else if (comando == 'S') {
      Serial.println("Se recibio la S");
    } else if (comando == 'G') {
      Serial.println("Se recibio la G");
    } else if (comando == 'O') {
      Serial.println("Se recibio la O");
    } else {
      // Si el comando no es reconocido.
      Serial.println("Comando no reconocido");
    }
  }
}
/* - Otra forma:

void setup() {
  Serial.begin(9600); // Inicializa la comunicación serie
  Serial.println("Sistema de menú iniciado. Ingrese un comando:");
}

void loop() {
  if (Serial.available() > 0) {
    char comando = Serial.read(); // Lee el carácter ingresado

    // Verifica si el comando es uno de los esperados
    if (comando == 'A' || comando == 'L' || comando == 'S' || comando == 'G' || comando == 'O') {
      Serial.print("Se recibió la ");
      Serial.println(comando);
    }
  }
}
*/
