/* Definimos las variables con int.
   Variable a para almacenar el dato recibido via serial.
   Variable b y c para almacenar los número aleatorios
   generados.
   Variable para almacenar la multiplicación de a, b y c.
   la variable de operación matemática se puede definir por
   fuera o por dentro del código con int. */

int a; 
int b; 
int c;
int multiplicacion; 

void setup(){ // llave 1
  
  Serial.begin(9600);
  randomSeed(analogRead(0));
  Serial.println("Ingrese el valor de a: ");
  
} // llave 1

void loop(){ // llave 2
  
  // Lee el dato cia serial y almacena en a
  if (Serial.available() > 0){ // llave 3
    
    //Lee el dato entero recibido
    a = Serial.parseInt(); 
  
    /* Genera dos números aleatorios entre (1, 10) 
       y se almacenan en b y c. */
    b = random(1, 10);
    c = random(0, 10);
    
    /* Se define cualquier operacion matemática,
       en este caso se calcula la multiplicación 
       de a, b y c */
    multiplicacion = a * b * c;
    // int multiplicacion = a * b * c;
    
    // Mostrar los resultados en la consola serie
    Serial.print("El numero generado b es: ");
    Serial.println(b); //Alternados 
    Serial.print("El numero generado c es: ");
    Serial.println(c);
    
    // Multiplicación de a, b y c
    Serial.print("Multiplicacion: ");
    Serial.println(multiplicacion);
    Serial.println();
    
    // Pedir un nuevo valor para a
    Serial.println("Introduce otro valor de a: ");
    
  } // llave 3

} // llave 2