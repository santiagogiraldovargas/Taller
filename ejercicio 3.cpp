/**
 * 3.Enunciado: Diseñe un programa que calcule el salario neto de un colaborador. Se debe ingresar el valor
de la hora y la cantidad de horas trabajadas en el mes. El sistema debe calcular:
• Salario Bruto.
• Descuento por Retención en la fuente (12%).
• Descuento por Seguridad Social (5%).
• Salario Neto Final.
Concepto clave: Manejo de tipos de datos float o double y precedencia de operadores.
*/

#include <iostream>

int main() {
    //--------Datos de entrada-------//
   double ValorHora = 0; 
   double HorasTrabajadas = 0;
   std::cout <<"cuanto te pagan por hora: ";
   std::cin >> ValorHora;
   std::cout <<"Ingresa el valor de las horas trabajadas total al mes: ";
   std::cin >> HorasTrabajadas;
   
   //--------Proceso--------//
   double SalarioBruto = ValorHora * HorasTrabajadas;
   double retencionFuente = SalarioBruto * 0.12;
   double seguridadSocial = SalarioBruto * 0.05;
   double SalarioNeto = SalarioNeto = SalarioBruto - retencionFuente - seguridadSocial;
   
   //----------Salida de datos-------//
   std::cout << "SalarioBruto: " << SalarioBruto << std::endl;
   std::cout << "Descuento por retencion de fuente del (12%): " << retencionFuente << std::endl;
   std::cout << "Descuento por aeguridad Social del (5%): " << seguridadSocial << std::endl;
   std::cout << "SalarioNeto final: " << SalarioNeto << std::endl;
   
    return 0;
}