#include <iostream>
#include <map>

using namespace std;

int main() {
    int n, t;
    cin >> t;

    string s;

    for (int i = 0; i < t; i++) {
        cin >> n;
        cin >> s;

        int output = 0;
        
        map <string, int> mp;

        for (int j = 0; j < 4 * n; j++) {
            // w razie ? pomijamy znak
            if (s[j] == '?') {
                continue;
            }
            // tworzymy slownik, gdzie kluczami sa poszczegolne litery, a wartosci to ich czestosc wystepowania
            else {
                // tworzenie stringa z chara za pomoca konstruktora
                string letter(1, s[j]);
                mp[letter]++;
            }
            
        }

        // dodanie do outputu poszczegolnych wartosci kluczy (chyba ze sa wieksze niz n, to wtedy dodajemy n)
        for (auto [key, value]: mp) {
            if (value > n) {
                output += n;
            }
            else {
                output += value;
            }
        }

        cout << output << '\n';

    }
}