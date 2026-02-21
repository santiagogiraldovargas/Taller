/**
 * 5.Enunciado: El programa debe permitir el ingreso de un número entero de exactamente tres cifras (por
ejemplo, 729). Sin utilizar cadenas de texto (string), el programa debe imprimir el número invertido (927).
Concepto clave: Aislamiento de unidades, decenas y centenas mediante potencias de 10.
*/

#include <iostream>
using namespace std;

int main() {
    //--------Datos de entrada-------//
  int maricon = 0;
  std::cout << "Ingresa un numero de Tres cifras: ";
  std::cin >> maricon;
  
  //-----Procesos--------//
  int Cambio_Signo = (maricon < 0) ? -1 : 1;
  int pesaje = (maricon < 0) ? -maricon : maricon;
  
  int centena = pesaje / 100;
  int decena = (pesaje / 10) % 10;
  int unidad = pesaje % 10;
  
  int invertir = unidad * 100 + decena * 10 + centena;
  invertir *= Cambio_Signo;
  
  //------Salida de datos------//
  std::cout << "Numero Ingresado: " << maricon << std::endl;
  std::cout << "Numero Invertido: " << invertir << std::endl;
    return 0;
}