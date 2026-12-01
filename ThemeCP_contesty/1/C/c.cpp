// Prawie dobrze ale sa przypadki ze zle działa

#include <iostream>

using namespace std;

#define print(var) cout << #var <<": " << var << endl;

int main() {
    int t;
    cin >> t;

    string str;
    int n;
    

    for (int i = 0; i < t; i++) {

        int zeros_counter = 0;
        int j = 0;

        cin >> n;
        cin >> str;

        // lewa strona stringa
        for (; str[j] == '0'; j++) {
            zeros_counter++;
        }

        
        for (; str[j] == '1'; j++) {
            zeros_counter--;
        }

        if (zeros_counter >= 0) {
            cout << "No" << '\n';
            continue;
        }

        zeros_counter = 0;
        if (str[])
        j = n - 1;

        // prawa strona stringa
        for (; str[j] == '0'; j--) {
            zeros_counter++;
        }
        for (; str[j] == '1'; j--) {
            zeros_counter--;
        }

        if (zeros_counter >= 0) {
            cout << "No" << '\n';
            continue;
        }

        cout << "Yes" << '\n';

    }
}


/*
Pomysl
0110001
1. przechodzimy po kolei przez string, zamieniamy wszystkie serie 0 w jedno 0
0111
2. patrzymy na calosc?
*/


#include <iostream>

using namespace std;

#define print(var) cout << #var <<": " << var << endl;

int main() {
    int t;
    cin >> t;

    string str;
    int n;

     for (int i = 0; i < t; i++) {
        int j = 0;

        while (j < t) {
            if (str[j] == '0') {
                for ()
            }
        }
     }
}