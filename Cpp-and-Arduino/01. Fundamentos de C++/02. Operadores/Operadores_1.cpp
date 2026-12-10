/* Podemos definir la variable número por fuera o por
   dentro del código con int. 
   Al bloquearlo por fuera se habilita el 12.
   Al bloquearlo por dentro se habilita el 32. */

// int numero = 32; 
void setup(){ 
  Serial.begin(9600);
}

void loop(){
  int numero = 12; 
  
  // Suma 20 al valor de la variable
  numero += 20;
  
  // Envia el resultado a la consola
  Serial.print("El resultado es: ");
  Serial.println(numero);
  
  /* Espera 3000 milisegundos o 3 segundos para volver a
     ejecutal la funcion. */
  delay(3000);
  
}