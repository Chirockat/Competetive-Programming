#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    int a,b;

    for (int i = 0; i < t; i++) {
        cin >> a >> b;
        if (a <= b) {
            cout << -1 << '\n';
            continue;
        }
        if (a > 2 * b) {
            cout << b << endl;
        }
        else {
            cout << a - b << endl;
        }
    }
}



/*
a > b

Warianty:
a <= b          --- -1
a = x, b = 1    --- 1

Gdy a > 2*b, output = b
a = 3, b = 2    --- 1 (3, 2) //nie moze byc 2
a = 4, b = 2    --- 2 (2, 1), (2, 1)
a = 9, b = 2    --- 2 (5, 1), (4, 1)

inaczej output = a - b
a = 6, b = 5    --- 1
a = 7, b = 5    --- 2 (2, 1), (5,4) albo (3, 2), (4, 3) 

*/
