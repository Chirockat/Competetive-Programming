#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if (n < m) {
        cout << "NO";
        return 0;
    }
    cout << "YES" << '\n';

    int tab[n][n];

    // wypelniamy zerami
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            tab[i][j] = 0;
        }
    }

    // jedynki na przekatnych dla m = 0
    if (m == 0) {
        for (int i = 0; i < n; i++) {
            tab[i][i] = 1;
        }
    }
    
    // inne przypadki
    else {
        for (int i = 0; i < m-1; i++) {
            for (int j = 0; j < i+1; j++) {
                tab[i][j] = 1;
            }
        }
    }

    

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << tab[i][j];
        }
        cout << '\n';
    }

}