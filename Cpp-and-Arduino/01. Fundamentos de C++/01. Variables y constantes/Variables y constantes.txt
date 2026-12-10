/* 1. Se declara una variable entera llamada 'numero'
   y se le asigna el valor 12 */

int numero = 12; 

/* 5. Se define una constante con valor 200 
   (no se puede modificar luego) */
const int valorConstante = 200;

/* 6. Se define una variable con valor 200 
      (sí se puede modificar) */
int valorVariable = 200; 

void setup(){ // llave 1
  
  // Inicializa la comunicación serie a 9600 baudios
  Serial.begin(9600); 

  // 2. Enviar a la consola el valor de la variable 'numero'
  Serial.println("El valor de la variable numero es: " + String(numero));

  /* 5. Intento de modificar una constante (esto daría error 
        si se descomenta)
        valorConstante = 150;
        No se puede modificar una constante en tiempo 
        de ejecución. */

  // 6. Modificar una variable en tiempo de ejecución
  valorVariable = 150;
  Serial.println("Nuevo valor de la variable valorVariable: " + String(valorVariable));
  
} // llave 1

void loop(){ // llave 2
  
  /* 3. Recibir un carácter desde la consola 
        serie y convertirlo en número. */
  if (Serial.available() > 0){ // llave 3
    
    // Lee un carácter desde la consola
    char c = Serial.read(); 
    
    // Verifica si el carácter es un dígito (0-9)
    if (isDigit(c)){ // llave 4
      
      // Convierte el carácter a número entero
      numero = c - '0'; 
      Serial.println("Nuevo valor de numero (caracter convertido): " + String(numero));
    } // llave 4

    /* 4. Recibir varios caracteres numéricos 
       (por ejemplo “456”) y convertirlos en entero
       Para esto usamos readStringUntil para leer hasta
       salto de línea */
    
    // Lee una línea completa
    String input = Serial.readStringUntil('\n'); 
    
    // Convierte el string a entero
    int numeroConvertido = input.toInt(); 
    Serial.println("Numero recibido como string: " + input);
    Serial.println("Numero convertido a entero: " + String(numeroConvertido));
    
  } // llave 3
  
} // llave 2