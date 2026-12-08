#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> numbers (4);

    for (int i = 0; i < 4; i++) {
        cin >> numbers [i];
    }

    int k = 3;

    // Maska: k jedynek na początku, reszta zera -> {1, 1, 1, 0}
    vector<int> maska(4, 0);
    fill(maska.begin(), maska.begin() + k, 1);

    do {
        for (int i = 0; i < 4; ++i) {
            if (maska[i] == 1) {
                cout << numbers[i] << " ";
            }
        }
        cout << '\n';
    } while (prev_permutation(maska.begin(), maska.end()));


    


    cout << "IMPOSSIBLE" << endl;
}