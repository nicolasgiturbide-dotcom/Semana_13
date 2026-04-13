#include <iostream>
using namespace std;

int multiplicacion(int a, int b);
int suma(int a,int b);

int main(){
	int a;
	int b;
	cout<<"Ingresa a: "<<endl;
	cin>>a;
	cout<<"Ingresa b: "<<endl;
	cin>>b;
	cout<<suma(a,b)<<endl;
	cout<<multiplicacion(a,b);
	return 0;
}

int multiplicacion(int a, int b){
	return a*b;
}

int suma(int a,int b){
	return a+b;
}

