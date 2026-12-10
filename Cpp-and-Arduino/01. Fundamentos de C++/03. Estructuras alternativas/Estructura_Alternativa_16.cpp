/* - Heladeria - */

void setup() {
  Serial.begin(9600); 
  Serial.println("- Bienvenido a la heladeria de Juan :) -");
  Serial.println("Ingrese una letra para elegir su gusto:");
  Serial.println("L - Limon | C - Chocolate | F - Frutilla | A - Almendrado");
}

void loop() {
  // Verifica si hay datos disponibles en la consola.
  if (Serial.available() > 0) {
    
    // Lee el carácter ingresado.
    char letra = Serial.read(); 

    // Normaliza la letra a mayúscula si es minúscula.
    if (letra >= 'a' && letra <= 'z') {
      
      // Convierte a mayúscula usando código ASCII.
      letra = letra - 32; 
    }

    // Evalúa la letra ingresada.
    switch (letra) {
      case 'L':
        Serial.println("Tu eleccion fue limon, que lo disfrute.");
        Serial.println("Gracias por visitar nuestra heladeria, - Hasta la proxima!");
        break;
      case 'C':
        Serial.println("Tu eleccion fue chocolate, que lo disfrute.");
        Serial.println("Gracias por visitar nuestra heladeria, - Hasta la proxima!");
        break;
      case 'F':
        Serial.println("Tu eleccion fue frutilla, que lo disfrute.");
        Serial.println("Gracias por visitar nuestra heladeria, - Hasta la proxima!");
        break;
      case 'A':
        Serial.println("Tu eleccion fue almendrado, que lo disfrute.");
        Serial.println("Gracias por visitar nuestra heladeria, - Hasta la proxima!");
        break;
      default:
        Serial.println("Comando no reconocido. Intente nuevamente.");
        break;
    }

    // Mensaje adicional para separar cada entrada.
    Serial.println("-----------------------------");
  }
}
