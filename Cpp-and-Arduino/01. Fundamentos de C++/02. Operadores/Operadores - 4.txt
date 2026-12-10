/* Definimos las variables con int.
   Variable a para almacenar el dato recibido vía serial.
   Variable b y c para almacenar los números aleatorios
   generados.
   Variable Suma para almacenar la operación matemática 
   de a, b y c, por fuera o dentro del código. */

int a; 
int b; 
int c;
int suma;

void setup(){ // llave 1
  
  // Inicializar la comunicacion con la consola serial
  Serial.begin(9600);
  randomSeed(analogRead(0));
  
  // Inicializa la secuencia para generar número aleatorio
  Serial.print("Introduce el valor de a: ");
  
} // llave 1

void loop(){ // llave 2
  
  // Lee el dato via serial y almacena en a
  if (Serial.available() > 0){ // llave 3
    
    // Captura el valor ingresado
    a = Serial.parseInt(); 
    
    // Valor ingresado
    Serial.print("");
    Serial.println(a);
    
    /* Genera dos números aleatorios entre (1, 10)
       y almacena en b y c. */
    b = random(1, 100);
    c = random(0, 50);
    
    /* Se define cualquier operacion matemática.
       en este caso se calcula la suma de a, b y c. */
    suma = a + b + c;
    // int suma = a + b;
    
    // Mostrar los resultados en la consola serie
    Serial.print("El numero generado b es: ");
    Serial.println(b); // Alternados 
    Serial.print("El numero generado c es: ");
    Serial.println(c);
    
    // Suma de a, b y c
    Serial.print("Suma: ");
    Serial.println(suma);
    Serial.println();
    
    // Pedir un nuevo valor para a
    Serial.println("Introduce otro valor de a");
    
  } // llave 3

} // llave 2