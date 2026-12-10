void setup() {
  Serial.begin(9600); 
  Serial.println("Ingrese un comando:");
}

void loop() {
  if (Serial.available() > 0) {
    
    // Lee el carácter ingresado
    char comando = Serial.read(); 

    /* Convierte minúsculas a mayúsculas para simplificar 
       la comparación. */
    if (comando >= 'a' && comando <= 'z') {
      
      // Ajuste ASCII: 'a' (97) - 32 = 'A' (65).
      comando = comando - 32; 
    }

    // Verifica si el comando es uno de los esperados.
    if (comando == 'A' || comando == 'L' || comando == 'S' || comando == 'G' || comando == 'O') {
      Serial.print("Se recibio el comando: ");
      Serial.println(comando);
    }
  }
}
