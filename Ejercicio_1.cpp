#include <iostream>
using namespace std;

int main(){
  double temperature, fahrenheit, kelvin, rankine;
  cout << "ingrese la temperatura" << "\n";
  cin >> temperature;
  fahrenheit = (temperature * 9/5) + 32;
  cout << "temperatura en Fahrenheit: " << fahrenheit << "\n";
  kelvin = temperature + 273,15;
  cout << "temperatura en kelvin: " << kelvin << "\n";
  rankine = kelvin * 9/5;
  cout << "temperatura en rankine: " << rankine;
  
  
  return 0;
}