#include <iostream>
using namespace std;

int addFive(int num) {
    return num + 5;
}
// en este caso este codigo la suma se hace fuera del main en una funcion separada, haciendo el codigo mas ordenado permitiendo asi reutilizar la funcion 
int main() {
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    cout << "El resultado es: " << addFive(numero) << endl;

    return 0;
}
