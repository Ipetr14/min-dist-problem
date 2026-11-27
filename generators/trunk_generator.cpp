#include "testlib.h"
#include <iostream>
#include <vector>

using namespace std;

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    int t = atoi(argv[1]);
    for (int i1 = 3 + t * 14; i1 < 17 + t * 14; i1++) {
        startTest(i1);
        int n = rnd.next(2, 100000);
        int m = n - 1;
        vector<int> trunk(n);
        for (int i = 0; i < n; i++) {
            trunk[i] = i + 1;
        }
        shuffle(trunk.begin(), trunk.end());
        vector<pair<int, int>> edges(m);
        int cur = 0;
        for (int i = 1; i < n; i++) {
            if (t) {
                if (rnd.next(1, 2) % 2) {
                    edges[cur] = make_pair(trunk[i - 1], trunk[i]);
                } else {
                    edges[cur] = make_pair(trunk[i], trunk[i - 1]);
                }
            } else {
                edges[cur] = make_pair(trunk[i - 1], trunk[i]);
            }
            cur++;
        }
        cout << n << " " << m << endl;
        for (auto i : edges) {
            cout << i.first << " " << i.second << endl;
        }
        cout << rnd.next(1, n) << " ";
        cout << rnd.next(1, n) << endl;
    }
}