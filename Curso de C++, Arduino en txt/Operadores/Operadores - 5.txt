/* Definimos las variables con int.
   Variables a, b y c para almacenar los números aleatorios
   generados. 
   Variable para almacenal la operación matemática deseada de
   a, b y c, por fuera o por dentro del código con int. */

int a;  
int b;
int c;
int multiplicacion;

void setup(){ // llave 1
  
  // Inicia la comunicación seria
  Serial.begin(9600);
  randomSeed(analogRead(0));
  
} // llave 1

void loop(){ // llave 2
  
  // Genera los tres valores aleatorios entre (1, 10) 
    a = random(1, 10);
    b = random(1, 10);
    c = random(0, 10);
    
    /* Se define cualquier operacion matematica,
       en este caso se calcula la multiplicacion
       entre a, b y c. */
    multiplicacion = a * b * c;
    // int multiplicacion = a * b * c;
    
    // Mostrar los resultados en la consola serie
    Serial.print("a: ");
    delay(1500);
    Serial.println(a);
    Serial.print("b: ");
    delay(1500);
    Serial.println(b);
    Serial.print("c: ");
    delay(1500);
    Serial.println(c);
    delay(1500);
    Serial.print("Multiplicacion: ");
    delay(1500);
    Serial.println(multiplicacion);
    
    
    //Espera un poco antes de repetir
    delay(1500);
    
  } // llave 2