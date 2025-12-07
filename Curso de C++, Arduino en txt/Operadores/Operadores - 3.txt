/* Definimos las variables por fuera con int.
   Variable a para almacenar el dato ricibido vía serial.
   Variable b para almacenar el número aleatorio generado.
   Variable Suma para almacenar la opreración matemática
   de a y b, por fuera o por dentro del código. */

int a;
int b;   
int suma;

void setup(){ // llave 1
  
  // Inicializar la comunicacion con la consola serial
  Serial.begin(9600);
  randomSeed(analogRead(0));
  
  // Inicializa la secuencia para generar el número aleatorio
  Serial.print("Introduce un valor de a: ");
  
} // llave 1

void loop(){ // llave 2
  
  //Lee el dato via serial y almacena en a
  if (Serial.available() > 0){ // llave 3
    
    // Captura el valor ingresado
    a = Serial.parseInt(); 
    
    // Valor ingresado
    Serial.print(""); 
    Serial.println(a);
    
    // Genera un número aleatorio entre (1, 10) y almacena en b
    b = random(1, 10);
    
    // Calcula la suma de a y b
    suma = a + b;
    // int suma = a + b;
    
    // Mostrar los resultados en la consola serie
    Serial.print("El valor de b es: ");
    Serial.println(b);
    Serial.print("Suma: ");
    Serial.println(suma);
    Serial.println();
    
    // Pedir un nuevo valor para a
    Serial.println("Introduce otro valor de a: ");
    
  } // llave 3

} // llave 2