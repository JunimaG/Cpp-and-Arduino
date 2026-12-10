// Variable booleana para controlar el estado de encendido.
bool estadoencendido = false;

void setup(){
  Serial.begin(9600);
  Serial.println("Ingresar letra: ");
}

void loop(){
  
  // Verifica si hay datos disponibles en el monitor serial.
  if (Serial.available() > 0){
    
    // Lee el carácter ingresado por el usuario.
    char letra = Serial.read();
    
    // Mostrar la letra ingresada.
    Serial.print("Letra ingresada: ");
    Serial.println(letra);

    /* Verifica si la letra ingresada es 'a' o 'b'
       y si el estado actual es apagado (false).
       Si se cumple la condición, imprime "OK".
       En caso contrario, imprime "FALSO". */
    if ((letra == 'a' || letra == 'b') && !estadoencendido){
      Serial.println("OK");
      
      // Aunque ya está en false, se reafirma el estado.
      estadoencendido = false;
    } else {
      Serial.println("FALSO");
    }
    
    // Solicita nuevamente una letra al usuario.
    Serial.println("Ingresar letra: ");
  
  }
  
}
