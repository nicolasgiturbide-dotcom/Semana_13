#include <iostream>
using namespace std;

int main(){
	string juegos = "Rayman";
	string* disco= &juegos;
	cout<<*disco;
	return 0;
}