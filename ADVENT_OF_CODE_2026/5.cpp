
#include <iostream>
#include <sstream>
#include <algorithm>
#include <numeric>
#include <vector>
#include <set>


using namespace std;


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
    int n = funkcje.size(); // 9

    // k = 0 (0 funkcji)
    wyniki.insert(0);

    // k = 1 (1 funkcja)
    for (int i = 0; i < n; ++i) {
        int w1 = funkcje[i](0);
        wyniki.insert(w1);

        // k = 2 (2 funkcje)
        for (int j = 0; j < n; ++j) {
            int w2 = funkcje[j](w1);
            wyniki.insert(w2);

            // k = 3 (3 funkcje)
            for (int k = 0; k < n; ++k) {
                int w3 = funkcje[k](w2);
                wyniki.insert(w3);
            }
        }
    }

    for (int w : wyniki) {
        cout << w << '\n';
    }
    
    cout << "wynik: " << accumulate(wyniki.begin(), wyniki.end(), 0LL);

}
