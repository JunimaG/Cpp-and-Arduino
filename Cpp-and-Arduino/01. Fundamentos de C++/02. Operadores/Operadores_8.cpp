/* Definimos las variables con int.
   Variable a para almacenar el dato recibido via serie */

int a = 0;
  
void setup(){ // llave 1
  
  // Inicializa la comunicacion
  Serial.begin(9600);
  
} // llave 1

void loop(){ // llave 2
  
  // Leer el dato vía serial y almacenarlo en a
  if (Serial.available() > 1){ // llave 3
    
    // Leer el dato entero recibido
    a = Serial.parseInt(); 
    
  } // llave 3
  
  // Decrementa a utilizando el operador --
  a--;
  
  /* Mostrar el valor actualizado en la consola serie,
     con una espera de 1000 milisegundos entre 
     cada actualización de valor. */
  Serial.print("Valor actualizado: ");
  delay(1000);
  Serial.println(a);
  delay(1000);
  
} // llave 2 