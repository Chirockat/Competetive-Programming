/*
1. ocenic czy z pozycji startowej latwiej 
nam trafic na poczatek czy na koniec sekwencji

2. obliczyc ile krokow na jeden koniec
3. obliczyc ile krokow na drugi koniec i zsumowac


*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    int16_t t;
    cin >> t;

    int16_t n, s, x;

    

    for (int i = 0; i < t; i++) {
        cin >> n >> s;

        vector <int16_t> vec;
        int output = 0;

        for (int j = 0; j < n; j++) {
            cin >> x;
            vec.push_back(x);
        }

        // jesli blizej od s do poczatku niz do konca wektora
        if (abs(s - vec.front()) < abs(s - vec.back())) {
            output = abs(s - vec.front());
            output += vec.back() - vec.front();
        }
        // jesli blizej od s do konca niz do poczatku wektora
        else {
            output = abs(s - vec.back());
            output += vec.back() - vec.front();
        }

        cout << output << '\n';
    }
}