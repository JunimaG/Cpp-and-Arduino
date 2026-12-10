void setup(){
  
  // Inicializa la comunicasion
  Serial.begin(9600);
}

void loop(){ //llave 1
  
  // Lee el dato string desde la consola serial
  if (Serial.available() > 0){ //llave 2
    String datoString = Serial.readString();
    
    /* Lee el dato recibido,
       Convertir el dato string en un número entero */
    int datoEntero = datoString.toInt();
    
    /* Multiplica el número entero por 2,
       Se puede colocar cualquier operador matematico:
       +, -, *, /. */
    int resultado = datoEntero * 2; 
    
    // Mostrar el resultado en la consola serie
    Serial.print("El dato entero es: ");
    Serial.println(datoEntero);
    Serial.print("El resultado es: ");
    Serial.println(resultado);
  
  } //llave 2
  
} //llave 1

/* Solo devuelve números enteros, ya que no están
   definidos los números flotantes: float */