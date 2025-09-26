#include <iostream>
using namespace std;

int main(){
	string calificacion;
	int dato;

	cout << "Desea analizar calificaciones?" << endl;
	cin >> calificacion;

	while(calificacion == "s") {
		cout << "Ingrese la calificacion: " << endl;
		cin >> dato;
		if (dato >= 4) {
			cout << "Calificacion aprobada: " << endl;
		}
		else{
			cout << "Calificacion reprobada:" << endl;
		}
	}


	return 0;
}
