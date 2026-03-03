#include <iostream>
#include <cmath>
int main(){
  int lado_u, lado_d, lado_tr;
  std::cout << "ingrese lado 1: " << "\n";
  std::cin >> lado_u;
  std::cout << "ingrese lado 2: " << "\n";
  std::cin >> lado_d;
  std::cout << "ingrese lado 3: " << "\n";
  std::cin >> lado_tr;
  if(lado_u == lado_d && lado_d == lado_tr && lado_u == lado_tr){
    std::cout << "su triangulo es equilatero";
  }else if(lado_u == lado_d || lado_d == lado _tr || lado_u == lado_tr){
  std::cout << " su triangulo es isósceles";
}else if(lado_u != lado_d && lado_d != lado_tr && lado_u != lado_tr){
  std::cout << "su triangulo es escaleno";
   }

 
  
  return 0;
}