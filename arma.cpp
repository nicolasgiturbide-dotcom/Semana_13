#include <iostream>
using namespace std;

int MejorarArma(string arma, int dano){
	int* dano= &dano;
	int nuevo_dano=dano*2
	cout<<"Mejorando arma..."<<endl;
	cout<<"Ahora el arma "<<arma<<" puede realizar "<<nuevo_dano<<" puntos de dano!"<<endl;
}
int main(){
	string arma;
	int dano;
	cout<<"Que arma quieres mejorar?"<<endl;
	cin>>arma;
	cout<<"Dano que causa el arma: ";
	cin>>dano;
	MejorarArma(arma, dano);
	return 0;
}