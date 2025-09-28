#include <iostream>
using namespace std;

class Televisao {
public:
    int volume;
    int canal;

    Televisao() {
        volume = 5;
        canal = 1;
    }

    void aumentarVol() {
        volume = volume + 1;
    }

    void diminuirVol() {
        if (volume > 0) {
            volume = volume - 1;
        }
    }

    void aumentarCanal() {
        canal = canal + 1;
    }

    void diminuirCanal() {
        if (canal > 1) {
            canal = canal - 1;
        }
    }

    void trocarCanal(int novoCanal) {
        canal = novoCanal;
    }
};

int main() {
    Televisao tv;

    cout << "Canal: " << tv.canal << " | Volume: " << tv.volume << endl;

    cout << "\nTrocando de canal" << endl;
    tv.aumentarCanal();
    tv.aumentarCanal();
    cout << "Canal: " << tv.canal << " Volume: " << tv.volume << endl;

    cout << "\nAumentando o volume" << endl;
    tv.aumentarVol();
    tv.aumentarVol();
    cout << "Canal: " << tv.canal << " Volume: " << tv.volume << endl;

    return 0;
}

