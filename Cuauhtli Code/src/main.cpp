#include <Arduino.h>

// Declaraciones de funciones:
int myFunction(int, int);

void setup() {
  // Código de configuración, se ejecuta una vez:
  // Inicia la comunicación serial a 9600 bits por segundo.
  // Esto es necesario para poder ver mensajes en el Monitor Serie.
  Serial.begin(9600); 
  while (!Serial) {
    ; // Espera a que el puerto serie se conecte. Necesario para placas nativas USB.
  }

  // Llama a la función e imprime el resultado.
  int result = myFunction(2, 3);
  Serial.print("El resultado de myFunction(2, 3) es: ");
  Serial.println(result);
}

void loop() {
  // Código principal, se ejecuta repetidamente en un bucle:
}

// Definiciones de funciones:
int myFunction(int x, int y) {
  return x + y;
}