#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int64_t rekurencja (vector<int> wektor) {
        if (wektor.size() == 1) {
            return wektor[0] * 2;
        }
        else {
            vector <int> wektor2 = wektor;
            wektor.pop_back();
            return rekurencja(wektor) + abs(wektor2.back() - wektor.back()) + wektor2.back();
        }
    }

int main() {
    int n;
    cin >> n;

    vector <int> vec (n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    cout << rekurencja(vec);
}

// muszę zrobić jakoś rekurencję ze różnych kombinacji

/*
KOLEJNOŚĆ NIE MOŻE ULEC ZMIANIE?

5 2 9

5
52
529
59


2
29

9

---------

0 - 5 - 0
0 - 5 - 2 - 0
0 - 5 - 2 - 9 - 0
0 - 5 - 9 - 0

0 - 2 - 0
0 - 2 - 9 - 0

0 - 9 - 0


---------

5 - 5
5 - 3 - 2
5 - 3 - 7 - 9
5 - 4 - 9


-----jaka rekurencja
tablica o dlugoisci 2^n



*/