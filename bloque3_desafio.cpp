#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


void mostrarEstudiantes(string n[], double v[], int tam){
	cout << fixed << setprecision(2);
	for(int j=0; j<tam; j++){
		cout<<n[j]<<": "<<v[j]<<endl;
}
}

void ajustarNota(double* nota, double bonus){
	*nota+=bonus;
	if(*nota>=10){
		*nota = 10;
	}
}
void normalizarNotas(double notas[], int tam, double& promedio){
	double suma=0;
	for(int i=0; i<4; i++){
		suma+=notas[i];
	}
	promedio=suma/4;
}

	

int main(){
double bonus= 0.5;
double promedio=0;
string nombres[4]={"Julian Casablancas", "Alex Kapranos", "Iggy Pop", "Joey Ramon"};
double notas[4]={6.80,7.85,8.97,10.00};
cout<<"---Registro Inicial---"<<endl;
mostrarEstudiantes(nombres,notas,4);
ajustarNota(&notas[1], 0.5);

normalizarNotas(notas, 4, promedio);
cout<<"\n---Registro Final---"<<endl;
mostrarEstudiantes(nombres,notas,4);
cout<<"Promedio General: "<<promedio<<endl;
return 0;
}