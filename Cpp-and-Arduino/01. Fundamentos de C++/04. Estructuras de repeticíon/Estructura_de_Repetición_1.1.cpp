// Suma de los primeros 50 números.
void setup(){
  Serial.begin(9600);
}

void loop(){
  
  // Número de terminos en este caso 50.
  int n = 50;
  
  // Calcula la suma.
  long suma = n * (n + 1) / 2;
  
  Serial.print("La suma de los primeros 50 numeros es: ");
  Serial.println(suma);
  
  while (true){
    
  }
}