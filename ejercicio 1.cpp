/**
 * 1.Ejercicio 1: Descomposición de Divisas
Enunciado: Desarrolle un programa que reciba una cantidad entera de dinero (en unidades de peso/dólar).
El sistema debe desglosar dicha cantidad en la menor cantidad de billetes posibles de las siguientes
denominaciones: $20, $10 y $5, y el resto en monedas de $1.
Ejemplo de entrada: 58
Salida esperada: 2 billetes de $20, 1 billete de $10, 1 billete de $5 y 3 monedas de $1.
Concepto clave: Uso del operador módulo (%) y división entera (/).
*/

#include <iostream>

int main() {
    //-----Datos de entrada-----//
    int a = 100;
    int b = 50;
    int c = 20;
    int d = 10;
    int e = 5;
    int f = 1;
    int Monto = 0;
    
    std::cout << "Ingresa tu monto a retirar: ";
    std::cin >> Monto;
    
    //-----Proceso-----//
    int billete100 = Monto / a;
    Monto = Monto % a;
    
    int billete50 = Monto / b;
    Monto = Monto % b;
    
    int billete20 = Monto / c;
    Monto = Monto % c;
    
    int billete10 = Monto / d;
    Monto = Monto % d;
    
    int billete5 = Monto / e;
    Monto = Monto % e;
    
    int moneda1 = Monto / f;
    Monto = Monto % f;
    
    //------Salida de datos------//
    std::cout << billete100 << " billetes de $100, ";
    std::cout << billete50 << " billetes de $50, ";
    std::cout << billete20 << " billetes de $20 ,";
    std::cout << billete10 << " billetes de $10, ";
    std::cout << billete5 << " billetes de $5,";
    std::cout << moneda1 << " monedas de $1 " << std::endl;
    
    return 0;
}