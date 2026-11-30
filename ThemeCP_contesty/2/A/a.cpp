#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    int n, number;

    for (int i = 0; i < t; i++) {
        cin >> n;

        int output = 0;
        
        for (int j = 0; j < n; j++) {
            cin >> number;

            output += abs(number);
        }

        cout << output << '\n';
    }
}