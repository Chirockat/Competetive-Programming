#include <iostream>

int main() {
    int mask = 0;                           // Pusta maska bitowa (0000...0000)
    int i = 3;                              // Numer bitu (liczymy od 0 od prawej!)

    // PODSTAWOWE OPERACJE NA BITACH (dla >30 bitów używaj 1LL << i!):
    mask |= (1 << i);                       // Ustawia i-ty bit na 1 -> 8 (binarnie 1000)
    mask |= (1 << 1);                       // Ustawia 1. bit na 1 -> 10 (binarnie 1010)
    bool zapalony = (mask >> i) & 1;        // Sprawdza czy i-ty bit jest 1 -> true
    mask ^= (1 << i);                       // Odwraca i-ty bit (0->1, 1->0) -> 2 (0010)
    mask &= ~(1 << 1);                      // Gasi 1. bit (ustawia na 0) -> 0

    // TRIKI BITOWE NA LICZBACH:
    int x = 12;                             // Binarnie: 1100
    int najnizszy_bit = x & -x;             // Izoluje najmłodszy zapalony bit -> 4 (0100)
    int usun_najnizszy = x & (x - 1);       // Gasi najmłodszy zapalony bit -> 8 (1000)
    bool potega_2 = (x > 0) && !(x & (x - 1)); // Sprawdza czy x jest potęgą 2 -> false

    // WBUDOWANE FUNKCJE GCC (dla long long dodaj 'll', np. __builtin_popcountll):
    int ile_jedynek = __builtin_popcount(x); // Liczba zapalonych bitów w 1100 -> 2
    int zera_przod = __builtin_clz(x);       // Wiodące zera od lewej (w 32-bit int) -> 28
    int zera_tyl = __builtin_ctz(x);         // Końcowe zera od prawej (w 1100) -> 2

    // ITEROWANIE PO WSZYSTKICH PODZBIORACH ZBIORU N-ELEMENTOWEGO - O(2^n * n):
    int n = 3;                              // Zbiór {0, 1, 2} ma 2^3 = 8 podzbiorów
    for (int m = 0; m < (1 << n); m++) {    // m przebiega maski od 000 do 111
        for (int bit = 0; bit < n; bit++) {
            if ((m >> bit) & 1) {           // Jeśli element 'bit' należy do podzbioru m
                // Przetwarzaj element 'bit'
            }
        }
    }

    // ITEROWANIE PO PODMASKACH DANEJ MASKI M - suma po wszystkich M daje O(3^n):
    int M = 10;                             // Binarnie 1010 (podmaski: 1010, 1000, 0010)
    for (int sub = M; sub > 0; sub = (sub - 1) & M) {
        // 'sub' jest kolejną niepustą podmaską maski M
    }

    return 0;
}