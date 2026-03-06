#include <iostream>
using namespace std;

// tomando en cuenta que solo decia identifica el error y corrige unicamente se corrigio para que sumara 5 al numero que la persona coloque directamente 
//desde el codigo sin embargo la segunda opcion de codigo a este ejercicio es diferente donde si puede la persona colocar cualquier numero y se le sumaran 5 
//disculpe inge no logre entender si era uno o el otro, mejor le agrego ambos 
int addFive(int num) {
    return num + 5;
}

int main() {
    cout << addFive(5) << endl;
    return 0;
}