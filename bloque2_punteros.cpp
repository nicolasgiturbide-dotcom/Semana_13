#include <iostream>
using namespace std;
int main() {
int stock = 250;
int* p = &stock;
cout << stock << endl; // (1) 250
cout << p << endl; // (2) posicion donde esta ubicada el valor (direccion hexadecimal)
cout << *p << endl; // (3) 250
*p = 180; // se vendieron 70 unidades
cout << stock << endl; // (4) 180
return 0;
}

void aplicarIVA(double* precio, double iva) {
*precio *= (1+iva);
}
int main() {
double precio = 100.00;
aplicarIVA(&precio, 0.12);
cout<<"Precio con IVA: "<<precio<<endl; // 112.00
return 0;
}

// Con Referencia (&)
void incrementar(int& val, int n){
val += n;
}
// Como se llama:
int contador = 10;
incrementar(contador, 5);



//Con Puntero (*)
void incrementar(int* val, int n){
*val += n;
}
// Como se llama:
int contador = 10;
incrementar(&contador, 5);



//a) En ambos casos, la funcion se llama incrementar
//b) Aparece el operador *
//c) Si, en ambos casos el resultado sera 15, ya que en ambos se modifica el valor original. 
//Mientras que & lo hace es tener el mismo valor que contador solo con un nombre distinto, con el puntero lo que se hace es dar la direccion de donde esta
//y asi poader modoficarlo.