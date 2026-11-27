#include "testlib.h"
#include <iostream>
#include <vector>

using namespace std;

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    int t = atoi(argv[1]);
    for (int i1 = 59 + t * 14; i1 < 73 + t * 14; i1++) {
        startTest(i1);
        int n = rnd.next(2, 100000);
        int m;
        if (!t) {
            m = max(rnd.next(2, n - 1), 2);
        } else {
            m = max(rnd.next(n - 1, 100000), 2);
        }
        vector<pair<int, int>> edges(m);
        for (int i = 0; i < m; i++) {
            edges[i] = make_pair(rnd.next(1, n), rnd.next(1, n));
        }
        cout << n << " " << m << endl;
        for (auto i : edges) {
            cout << i.first << " " << i.second << endl;
        }
        cout << rnd.next(1, n) << " ";
        cout << rnd.next(1, n) << endl;
    }
}