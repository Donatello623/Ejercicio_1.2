#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(int argc, char* argv[]) {

    if (argc != 2) {
        cout << "Uso: generadorDeNumerosAleatorios cantidad\n";
        return 1;
    }

    int n = atoi(argv[1]);

    srand(time(NULL));

    for (int i = 0; i < n; i++) {
        cout << rand() % 100 << endl;
    }

    return 0;
}
