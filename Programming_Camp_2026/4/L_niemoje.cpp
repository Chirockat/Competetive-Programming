#include <iostream>
#include <string>
#include <vector>
#include <utility>
#include <cstdlib>

using namespace std;

const int N = 1000;
int n;

bool ask(const vector <int>& samples) {
    // zawsze pracujemy na 1000 probkach,
    // ale do interactora wysylamy tylko istniejace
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

    vector <pair<int, int>> ranges = {{1, N}};
    vector <int> good_candidates;
    bool good_on_left = false;

    while (true) {
        vector <int> left_samples, right_samples;
        vector <pair<int, int>> next_ranges;

        // dzielimy kazdy obecny przedzial na dwie polowy
        for (auto [l, r] : ranges) {
            int mid = (l + r) / 2;

            for (int i = l; i <= mid; i++) {
                left_samples.push_back(i);
            }
            for (int i = mid + 1; i <= r; i++) {
                right_samples.push_back(i);
            }

            next_ranges.push_back({l, mid});
            if (mid < r) {
                next_ranges.push_back({mid + 1, r});
            }
        }

        // szukamy podzialu, ktory oddziela dobra od zlej
        if (ask(left_samples)) {
            good_candidates = left_samples;
            good_on_left = true;
            break;
        }
        if (ask(right_samples)) {
            good_candidates = right_samples;
            good_on_left = false;
            break;
        }

        // dwa razy NO - obie probki sa w tym samym
        // nowym przedziale, ale nie wiemy w ktorym
        ranges = next_ranges;
    }

    // binary search dobrej probki
    // wsrod kandydatow na dobra nie ma zlej probki
    int l = 0;
    int r = (int)good_candidates.size() - 1;

    while (l < r) {
        int mid = (l + r) / 2;

        vector <int> samples;
        for (int i = l; i <= mid; i++) {
            samples.push_back(good_candidates[i]);
        }

        if (ask(samples)) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }

    int good = good_candidates[l];

    // zla probka znajduje sie w drugiej polowie
    // tego samego przedzialu co dobra
    for (auto [a, b] : ranges) {
        if (a <= good && good <= b) {
            int mid = (a + b) / 2;

            if (good_on_left) {
                l = mid + 1;
                r = b;
            }
            else {
                l = a;
                r = mid;
            }
            break;
        }
    }

    // binary search zlej probki
    while (l < r) {
        int mid = (l + r) / 2;

        // dodajemy znana juz dobra probke
        vector <int> samples = {good};
        for (int i = l; i <= mid; i++) {
            samples.push_back(i);
        }

        // YES oznacza, ze zlej nie ma wsrod testowanych
        if (ask(samples)) {
            l = mid + 1;
        }
        else {
            r = mid;
        }
    }

    int bad = l;

    cout << "! " << good << " " << bad << endl;

    return 0;
}
