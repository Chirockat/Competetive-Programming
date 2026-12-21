// https://cses.fi/problemset/task/1634/?utm_source=chatgpt.com

// Tablica DP okreslajaca ile minimalnie monet nam trzeba dla danej liczby
// | 0 | 1 | 2 | 3 | 4 | 1 | 2 | 1 | 2 | 3 | 2 | ? |

#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, x, c;
    cin >> n >> x;

    vector <int> coins (n);

    for (int i = 0; i < n; i++) {
        cin >> c;
        coins[i] = c;
    }

    vector<int> dp(x + 1, __INT32_MAX__);
    dp[0] = 0;

    for (int i = 0; i <= x; i++) {
        if (dp[i] == __INT32_MAX__) {
            continue;
        }

        for (auto coin : coins) {
            if (i + coin > x) {
                continue;
            }
            dp[i + coin] = min(dp[i + coin], dp[i] + 1);
        }
    }

    if (dp[x] == __INT32_MAX__) {
        cout << -1 << '\n';
    }
    else {
        cout << dp[x] << '\n';
    }
}