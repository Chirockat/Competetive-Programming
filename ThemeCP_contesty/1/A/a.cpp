#include <iostream>

using namespace std;

// int main() {
//     int t;
//     cin >> t;

//     int n, k;
//     int formula;

//     for (int i = 0; i < t; i++) {
//         cin >> n >> k;

//         formula = (n * (n - 1)) / 2;

//         if (k == formula) {
//             cout << 1 << '\n';
//         }
//         else {
//             if (formula - k > n) {
//                 cout << n << '\n';
//             }
//             else {
//                 cout << formula - k << '\n';
//             }
//         }
//     }
// }

int main() {
    int t;
    cin >> t;

    int n, k;
    int formula;

    for (int i = 0; i < t; i++) {
        cin >> n >> k;

        formula = (n * (n - 1)) / 2;

        if (k >= n - 1) {
            cout << 1 << '\n';
        }
        else {
            cout << n << '\n';
        }
    }
}