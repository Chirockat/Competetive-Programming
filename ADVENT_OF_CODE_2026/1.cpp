#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    unordered_map <string, int> mp;
    string input;

    for (int i = 1; i < 2000; i++) {
        cin >> input;
        mp[input]++;
    }

    string searched_key;
    vector <pair<string, int>> pairs(2100);

    for (auto [key, value] : mp) {
        cout << key << ": " << value << '\n';

        pairs.push_back({key, value});

    }

    sort(pairs.begin(), pairs.end(),  [](auto a, auto b) {
        return a.second > b.second;
    });

    cout << "ASD" << '\n';
    for (int i = 0; i < 6; i++) {
        cout << pairs[i].first << ": " << pairs[i].second << '\n';
    }

}

