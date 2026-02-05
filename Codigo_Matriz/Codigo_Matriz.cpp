// 2OLIDTS-GonzaloJoshua
#include <iostream>
#include <cstdio>
using namespace std;
// Constantes globales
const int maxfilas = 3;
const int maxcolumnas = 3;
void impresion(int arr[maxfilas][maxcolumnas]) {
	printf("Los valores de la matriz son:\n");
	for (int i = 0; i < maxfilas; i++) {
		for (int j = 0; j < maxcolumnas; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}
void captura_arreglo(int arr[maxfilas][maxcolumnas]) {
	for (int i = 0; i < maxfilas; i++) {
		for (int j = 0; j < maxcolumnas; j++) {
			printf("Ingrese el valor para la posicion [%d][%d]: \n",
				i + 1, j + 1);
			cin >> arr[i][j];
		}
	}
}
int main() {
	int arreglo_final[maxfilas][maxcolumnas];
	cout << "Captura de valores a una Matriz NxM\n\n";
	printf("Arreglo Bidimensional\n");
	captura_arreglo(arreglo_final);
	impresion(arreglo_final);
	return 0;
}