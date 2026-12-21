#include <iostream>
#include <vector>

#define print(var) cout <<#var << ": " << var <<endl;

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    cin >> n;

    vector <string> vec (n);
    int output = 0;

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    // reszta
    for (int i = 0; i < n; i++) {
        string s = vec[i], t = vec[(i+1)%n];
        int len = s.length();

        if(s[len - 2] == t[0] && s[len-1] == t[1]) {}
        else if (s[len-1] == t[0]) {
            output++;
        } else {
            output+=2;
        }
    }

    cout << output;
}