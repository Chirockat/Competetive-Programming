// https://cses.fi/problemset/task/1667/?utm_source=chatgpt.com

#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>

using namespace std;

int main() {



    int n, m;
    cin >> n >> m;

    vector <vector <int>> n_list (n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        // graf nieskierowany jak widac
        n_list[a].push_back(b);
        n_list[b].push_back(a);
    }

    vector <bool> visited (n + 1, false);
    vector <int> parent_list (n + 1, -1);

    queue <int> q;
    // pierwszy wierzcholek na wierzch kolejki
    q.push(1);
    visited[1] = true;

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        if (current == n) {
            break;
        }

        for (auto a : n_list[current]) {
            if (visited[a]) {
                continue;
            }
            q.push(a);
            parent_list[a] = current;
            visited[a] = true;
        }
    }

    if (!visited[n]) {
        cout << "IMPOSSIBLE";
        return 0;
    }

    vector<int> path;
    int current = n;   

    while (current != -1) {
        path.push_back(current);
        current = parent_list[current];
    }

    cout << path.size() << '\n';
    
    for (int i = path.size() - 1; i >= 0; i--) {
        cout << path[i] << ' ';
    }
}