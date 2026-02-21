/**
 * 2. Ejercicio 2: El Algoritmo de Intercambio (Swap)
Enunciado: Solicite al usuario el ingreso de dos valores enteros en las variables A y B. Realice un proceso
matemático para intercambiar los valores de ambas variables de modo que A tome el valor de B y
viceversa.
• Restricción adicional: No se permite el uso de una tercera variable auxiliar.
• Concepto clave: Propiedades de la suma y la resta en asignaciones sucesivas.
*/

#include <iostream>

int main() {
    //--------Datos de entrada-------//
   int a = 0;
   int b = 0;
   
   std::cout << "Ingrese el valor de a: ";
   std::cin >> a;
   std::cout << "Ingrese el valor de b: ";
   std::cin >> b;
   
   //-------Proceso-------//
   a = a + b;
   b = a - b;
   a = a - b;
   
   //------Salidad de datos------//
   std::cout << "Valores Originales -> A: " << a << ", B: " << b << std::endl;
   std::cout << "Valores Intercambiados -> A: " << a << ", B: " << b << std::endl;
   
    return 0;
}