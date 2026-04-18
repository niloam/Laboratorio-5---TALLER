#include <iostream> 
using namespace std;
void saludar(string nombre) 
 { cout << "Hola, " << nombre << "!" << endl; }
  void division(int a, int b, int &cociente, int
&resto)
 { cociente = a / b; resto = a % b;
} 
int main() {
     saludar("Maria"); int c, r;
     division(17, 3, c, r); cout << c << " " << r; 
     return 0; 
}
