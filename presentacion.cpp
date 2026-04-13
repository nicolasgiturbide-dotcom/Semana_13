#include <iostream>
using namespace std;

void presentarse(string nombre, string clase);
int main(){
	string nombre;	
	string clase;
	cout<<"Ingresa tu nombre"<<endl;
	cin>>nombre;
	cout<<"Ingresa tu clase"<<endl;
	cin>>clase;
	presentarse(nombre, clase);
}
void presentarse(string nombre, string clase){
	cout<<"Mi nombre es "<<nombre<<"!"<<endl;
	cout<<"Soy un "<<clase<<" de Midgar!"<<endl;
}