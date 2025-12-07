// Variable para almacenar el string recibido.
String mensaje = "";  

void setup(){ // llave 1
  
  // Inicializa la comunicación serial.
  Serial.begin(9600);  
  
} // llave 1

void loop(){ // llave 2
  
  // Verifica si hay datos disponibles en el puerto serial.
  while (Serial.available() > 0){ // llave 3
    
    // Lee carácter por carácter.
    char c = Serial.read();  
    
    // Lo agrega al string.
    mensaje += c;            

    /* Si se detecta el carácter de nueva línea, 
       se considera fin del mensaje.
       
       Si querés usar otro carácter como delimitador
       (por ejemplo #), solo cambiá if (c == '\n') 
       por if (c == '#'). */
    if (c == '\n'){ // llave 4
      
      // Muestra el string completo.
      Serial.println(mensaje);  
      
      // Limpia la variable para el próximo mensaje.
      mensaje = "";  
      
    } // llave 4
    
  } // llave 3
  
} // llave 2