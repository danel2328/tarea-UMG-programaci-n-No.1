#include <iostream>
#include <string>
using namespace std;

int main() {

    string texto;
    int a, b;

    cout << "Ingrese una cadena: ";
    getline(cin, texto);

    cout << "Ingrese indice inicial (a): ";
    cin >> a;

    cout << "Ingrese indice final (b): ";
    cin >> b;

    // Verifica si el indice final es mayor que el ultimo indice del texto
    if (b >= texto.length()) {
        b = texto.length() - 1;
    }

     // Ciclo que invierte los caracteres entre los indices a y b
    while (a < b) {
        char temp = texto[a];
        texto[a] = texto[b];
        texto[b] = temp;

        a++;  // Avanza el indice inicial hacia la derecha
        b--;  // Retrocede el indice final hacia la izquierda
    }

    cout << "Resultado: " << texto << endl;  // Muestra el texto con la parte invertida

    return 0;
}