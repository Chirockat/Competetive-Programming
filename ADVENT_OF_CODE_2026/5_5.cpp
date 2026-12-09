
#include <iostream>
#include <sstream>
#include <algorithm>
#include <numeric>
#include <vector>
#include <set>


using namespace std;

// Funkcja rekurencyjna zastępująca zagnieżdżone pętle
void generuj(
    int aktualna_wartosc,
    int obecny_krok,
    int max_krokow,
    const vector<int(*)(int)>& funkcje,
    set<int>& wyniki
) {
    if (obecny_krok == max_krokow) {
        return;
    }
    if (aktualna_wartosc > 9999) {
        return;
    }
    wyniki.insert(aktualna_wartosc);

    // 3. Wywołujemy każdą z 9 funkcji i schodzimy poziom głębiej
    for (int i = 0; i < (int)funkcje.size(); ++i) {
        int nowa_wartosc = funkcje[i](aktualna_wartosc);
        if (wyniki.count(nowa_wartosc) > 0) {
            continue;
        }
        generuj(nowa_wartosc, obecny_krok + 1, max_krokow, funkcje, wyniki);
    }
}


// [0->9]
int f0_9 (int number) {
    string str = to_string(number);
    replace(str.begin(), str.end(), '0', '9');

    number = atol(str.c_str());

    return number;
}

// [oct]
int foct (int number) {
    ostringstream oss;
    oss << oct << number;
    number = stol(oss.str());
    return number;
}

// [1->9] 
int f1_9 (int number) {
    string str = to_string(number);
    replace(str.begin(), str.end(), '1', '9');

    //number = atol(str.c_str());
    number = stol(str);

    return number;
}

// [*6]
int f6_mul(int number) {
    return number * 6;
}

// [7]
int f7 (int number) {
    string str = to_string(number);
    str = str + "7";
    number = stol(str);
    return number;
    //albo mozna pomnozyc razy 10 i dodac 7
}

// [bksp]
int fbksp (int number) {
    string str = to_string(number);
    if (str.size() == 1) {
        return 0;
    }
    else {
        str.pop_back();
        number = stol(str);
        return number;
    }
    // albo mozna podzielic na 10 po prostu
}

// [5]
int f5 (int number) {
    string str = to_string(number);
    str = str + "5";
    number = stol(str);
    return number;
}

// [*9]
int f9_mul(int number) {
    return number * 9;
}

// [/2]
int f2_div(int number) {
    return number / 2;
}

int main() {
    // cout << f0_9(101) << '\n';
    // cout << foct(123) << '\n';

    // cout << f7(123) << '\n';
    // cout << fbksp (123) << '\n';

    vector<int(*)(int)> funkcje = {
        f0_9,
        foct,
        f1_9,
        f6_mul,
        f7,
        fbksp,
        f5,
        f9_mul,
        f2_div
    };

    set<int> wyniki;
    int start = 0;
    int max_krokow = 10000000; // odpowiednik k = 0, 1, 2, 3

    generuj(start, 0, max_krokow, funkcje, wyniki);

    // for (int w : wyniki) {
    //     cout << w << '\n';
    // }

    cout << "wynik: " << accumulate(wyniki.begin(), wyniki.end(), 0LL);

    return 0;
    


}
