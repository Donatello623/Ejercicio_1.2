#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(int argc, char* argv[]) {

    if (argc != 2) {
        cerr << "Uso: generadorDeNumerosAleatorios cantidad\n";
        return 1;
    }

    int cantidad = atoi(argv[1]);

    if (cantidad <= 0) {
        cerr << "La cantidad debe ser mayor a 0.\n";
        return 1;
    }

    srand(time(NULL));

    for (int i = 0; i < cantidad; i++) {
        cout << rand() % 100 << endl;
    }

    return 0;
}
