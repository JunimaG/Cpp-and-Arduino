void setup(){
  
  // 
  Serial.begin(9600);
  int numerosPares[10];  


  // Precarga el vector con los primeros 10 números pares.
  for (int i = 0; i < 10; i++){
    numerosPares[i] = 2 * (i + 1);
  }
  
  // Envía via serial los 10 elementos del vector.
  for (int i = 0; i < 10; i++){
    Serial.print("Elemento ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(numerosPares[i]);
  }
}

void loop(){}