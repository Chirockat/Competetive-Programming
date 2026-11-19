#include <iostream>
#include <vector>

using namespace std;

int main() {
    

    // Inicjalizacja wektora wartościami początkowymi
    vector<int> v = {10, 20, 30};

    // CECHY LISTY (dynamiczna zmiana rozmiaru):
    v.push_back(40);                 // Dodaje 40 na sam koniec -> {10, 20, 30, 40}
    v.insert(v.begin() + 1, 15);     // Wstawia 15 na indeks 1 -> {10, 15, 20, 30, 40}
    v.pop_back();                    // Usuwa ostatni element -> {10, 15, 20, 30}
    v.erase(v.begin());              // Usuwa pierwszy element -> {15, 20, 30}

    // CECHY TABLICY (natychmiastowy dostęp O(1) przez indeks):
    v[0] = 99;                       // Bezpośrednia nadpisanie elementu pod indeksem 0 -> {99, 20, 30}
    cout << v.at(1) << "\n";    // Bezpieczny odczyt indeksu 1 (wypisze: 20)
    cout << v.size() << "\n";   // Zwraca aktualną liczbę elementów (wypisze: 3)

    // INICJALIZACJA NAWIASAMI OKRĄGŁYMI (argumenty konstruktora):
    int n = 4, val = 7;

    vector<int> v1(n);                          // n zer -> {0, 0, 0, 0}
    vector<int> v2(n, val);                     // n kopii wartości val -> {7, 7, 7, 7}

    return 0;
}