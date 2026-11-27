#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <unordered_set>
#include <deque>
#include <map>
#include <cstdlib>
#include <queue>
#include <set>

using namespace std;

int INF = 100000000;

void bfs(vector<vector<int>> &g, vector<int> &vis, vector<int> &path, int s, vector<int> &pred) {
    queue<int> q;
    q.push(s);
    path[s] = 0;
    vis[s] = 1;
    pred[s] = -1;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (auto i : g[u]) {
            if (!vis[i]) {
                vis[i] = 1;
                path[i] = path[u] + 1;
                q.push(i);
                pred[i] = u;
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n, vector<int> ());
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        x--;
        y--;
        g[x].push_back(y);
    }
    int s, f;
    cin >> s >> f;
    s--;
    f--;
    vector<int> vis(n, 0);
    vector<int> path(n, INF);
    vector<int> pred(n, -1);
    bfs(g, vis, path, s, pred);
    if (path[f] == INF) {
        cout << -1;
        return 0;
    }
    cout << path[f] << '\n';
    int cur = f;
    vector<int> res;
    while (cur != s) {
        res.push_back(cur);
        cur = pred[cur];
    }
    res.push_back(s);
    reverse(res.begin(), res.end());
    for (auto i : res) {
        cout << i + 1 << " ";
    }
    return 0;
}
