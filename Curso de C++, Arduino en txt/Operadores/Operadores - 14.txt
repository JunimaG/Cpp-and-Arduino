// Definimos las cuatro variables con bool.

bool vactivo = true;
bool vdesconectado = false;
bool valoraleatorio = true;
bool vresultado;

void setup() {
  Serial.begin(9600);

  // a. Si valoraleatorio es verdadero.
  vresultado = (valoraleatorio == true);
  Serial.print("a. valoraleatorio == true: ");
  Serial.println(vresultado ? "true" : "false");

  // b. Si vactivo es igual a vdesconectado.
  vresultado = (vactivo == vdesconectado);
  Serial.print("b. vactivo == vdesconectado: ");
  Serial.println(vresultado ? "true" : "false");

  // c. Si vactivo == valoraleatorio y vdesconectado == false.
  vresultado = (vactivo == valoraleatorio && vdesconectado == false);
  Serial.print("c. vactivo == valoraleatorio && vdesconectado == false: ");
  Serial.println(vresultado ? "true" : "false");

  // d. Si vactivo == true y valoraleatorio == true.
  vresultado = (vactivo && valoraleatorio);
  Serial.print("d. vactivo == true && valoraleatorio == true: ");
  Serial.println(vresultado ? "true" : "false");

  // e. Negación si vdesconectado == true y valoraleatorio == false.
  vresultado = !(vdesconectado == true && valoraleatorio == false);
  Serial.print("e. !(vdesconectado == true && valoraleatorio == false): ");
  Serial.println(vresultado ? "true" : "false");

  // f. vactivo == true || (vdesconectado == false && valoraleatorio == true).
  vresultado = (vactivo || (vdesconectado == false && valoraleatorio == true));
  Serial.print("f. vactivo == true || (vdesconectado == false && valoraleatorio == true): ");
  Serial.println(vresultado ? "true" : "false");
}

void loop() {
  // No se necesita repetir nada en loop.
}