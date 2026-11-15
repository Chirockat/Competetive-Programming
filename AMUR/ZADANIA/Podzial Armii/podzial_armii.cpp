// tutaj mamy rozwiazanie bruteforcowe, ktore 
// nie zadziala dla wiekszych liczb

#include <iostream>

using namespace std;

int main() {
    int32_t t;
    cin >> t;

    int64_t z, c, h;

    for (int i  = 0; i < t; i++) {
        cin >> z >> c >> h;

        int64_t total = z + c*25 + h *30;
        int64_t target = total / 2;

        if (total % 2 != 0) {
            cout << "NIE" << endl;
            goto next_t;
        }
        
        for (int zi = 0; zi <= z; zi++) {
            for (int ci = 0; ci <= c; ci++) {
                for (int hi = 0; hi <= h; hi++) {
                    if (zi + ci * 25 + hi * 30 == target) {
                        cout << "TAK" << endl;
                        goto next_t;
                    }
                }
            }
        }

        cout << "NIE" << endl;

        next_t:;
    }
   
}


/*
1. Czy jesli mamy parzysta liczbe helikopterow, to zawsze je dzielimy po rowno? NIE
2. Czy jesli mamy parzysta liczbe czolgow, to zawsze ida po rowno? NIE
kontrprzyklady: 0, 6, 5
                5, 5, 4
*/ 

