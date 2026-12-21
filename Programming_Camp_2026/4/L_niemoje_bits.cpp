#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>

using namespace std;

const int N = 1000;
int n;

bool ask(const vector <int>& samples) {
    int k = 0;
    for (int a : samples) {
        if (a <= n) {
            k++;
        }
    }

    cout << "? " << k;
    for (int a : samples) {
        if (a <= n) {
            cout << " " << a;
        }
    }
    cout << endl;

    string response;
    if (!(cin >> response) || (response != "YES" && response != "NO")) {
        exit(0);
    }
    return response == "YES";
}

int main() {
    cin >> n;

    int different_bit = -1;
    int good_bit = 0;

    // szukamy pierwszego bitu, na ktorym probki sie roznia
    for (int bit = 0; bit < 10; bit++) {
        vector <int> zeros, ones;

        for (int i = 1; i <= N; i++) {
            if ((i >> bit) & 1) {
                ones.push_back(i);
            }
            else {
                zeros.push_back(i);
            }
        }

        if (ask(ones)) {
            different_bit = bit;
            good_bit = 1;
            break;
        }
        if (ask(zeros)) {
            different_bit = bit;
            good_bit = 0;
            break;
        }

        // dwa razy NO - obie probki maja ten sam bit
    }

    // odtwarzamy numer dobrej probki
    int good = good_bit << different_bit;

    for (int bit = 0; bit < 10; bit++) {
        if (bit == different_bit) {
            continue;
        }

        vector <int> samples;
        for (int i = 1; i <= N; i++) {
            // bierzemy tylko kandydatow na dobra probke
            if (((i >> different_bit) & 1) == good_bit &&
                ((i >> bit) & 1)) {
                samples.push_back(i);
            }
        }

        if (ask(samples)) {
            good |= (1 << bit);
        }
    }

    // nizsze bity obu probek sa identyczne
    int bad = good & ((1 << different_bit) - 1);

    // na znalezionym bicie probki sa rozne
    bad |= (1 - good_bit) << different_bit;

    // zostaly tylko wyzsze bity zlej probki
    for (int bit = different_bit + 1; bit < 10; bit++) {
        vector <int> samples = {good};

        for (int i = 1; i <= N; i++) {
            if (((i >> different_bit) & 1) != good_bit &&
                ((i >> bit) & 1)) {
                samples.push_back(i);
            }
        }

        // NO oznacza, ze zla probka jest w zbiorze
        if (!ask(samples)) {
            bad |= (1 << bit);
        }
    }

    cout << "! " << good << " " << bad << endl;

    return 0;
}
