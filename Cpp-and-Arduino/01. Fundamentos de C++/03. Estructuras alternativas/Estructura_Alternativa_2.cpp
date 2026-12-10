// Declaración de variables globales.
bool estadoencendido = false;
char letra;
bool resultado;

void setup(){
  Serial.begin(9600);
  Serial.println("Ingresar letra: ");
}

void loop(){
  
  // Verifica si hay datos disponibles en el puerto serial.
  if (Serial.available() > 0){
    letra = Serial.read();
    
    // Mostrar la letra ingresada
    Serial.print("Letra ingresada: ");
    Serial.println(letra);

    /* Verifica si la letra ingresada es 'a' y si el 
       sistema está apagado. Si ambas condiciones se 
       cumplen, el resultado será verdadero.    */
    if ((letra == 'a') && estadoencendido == false){
      resultado = true;
    } else {
      resultado = false;
    }
    
    // Muestra el resultado de la verificación.
    Serial.print("Resultado: ");
    Serial.println(resultado ? "Ok" : "Error");
    
    // Solicita nuevamente una letra para continuar el ciclo.
    Serial.println("Ingresar letra: ");
  }
  
}
