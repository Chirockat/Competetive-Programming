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

10
10
10 + 14
18

4
18

18

-------
Łatwy przykład:
up-down

Trudniejszy:
up-down-up-down


-----moze nie rekurencja?

Jeśli mamy ciag 1 3 5 7, ciagle rosnacy
to kazde z 2^4 - 1 testow da nam ten sam wynik = 2 * ostatni element

1. czytamy kolejne liczby dopóki rosną - zalozmy ze wczytalismy k kolejnych liczb
2. zwiększamy output o 2^k - 1 * ostatnia liczba

-----proba uogolnienia

0 1 3 5 7     6 4     3 5 7 9 0




*/