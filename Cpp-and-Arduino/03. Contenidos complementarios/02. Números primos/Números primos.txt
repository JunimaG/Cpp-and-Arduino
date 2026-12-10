// Código para obtener números primos.
void setup(){
  Serial.begin(9600);
  Serial.println("Numeron primos entre 1 y 100: ");
  
  for (int num = 2; num <= 100; num++){
    bool esPrimo = true;
    
    for (int i = 2; i <= num / 2; i++){
      if (num % i == 0){
        esPrimo = false;
        break;
      }
    }
    
    if (esPrimo){
      Serial.print(num);
      Serial.print(" ");
    }
  }
}
void loop(){}