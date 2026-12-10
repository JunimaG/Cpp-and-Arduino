void setup(){
  Serial.begin(9600);
}

void loop(){
  
  /* El for se utiliza para repetir una accion
     en determinada cantidad de veces. */
  for (int i = 1; i <= 10; i++){
    
    // Imprime el numero actual.
    Serial.println(i);
    delay(1000);
  }
  Serial.println("Proceso finalizado");
  
  // Repite una accion bajo una condicion.
  while (true){
    
  }
  /* Nota: Si se elimina el 'while(true)', el ciclo 'loop'
     volverá a ejecutarse indefinidamente. */
}