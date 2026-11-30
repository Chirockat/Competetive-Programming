#include <iostream>

using namespace std;

int main() {
    int n, m, t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        cin >> n >> m;
        cout << max(n, m) << '\n';
    }
}