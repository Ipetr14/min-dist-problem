#include "testlib.h"
#include <iostream>
#include <vector>
 
using namespace std;
 
int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    int t = atoi(argv[1]);
    for (int i1 = 87 + t * 14; i1 < 101 + t * 14; i1++) {
        startTest(i1);
        int n = rnd.next(2, 316);
        int m = n * (n - 1) * 2 * (t + 1);
        vector<pair<int, int>> edges;
        for (int i = 0; i < n * n; i++) {
            if (i > 0 && (i - 1) % n == (i % n) - 1) {
                edges.push_back(make_pair(i + 1, i));
                if (t == 1) {
                    edges.push_back(make_pair(i, i + 1));
                }
            }
            if ((i - n) >= 0) {
                edges.push_back(make_pair(i + 1, i - n + 1));
                if (t == 1) {
                    edges.push_back(make_pair(i - n + 1, i + 1));
                }
            }
        }
        cout << n * n << " " << m << endl;
        for (auto i : edges) {
            cout << i.first << " " << i.second << endl;
        }
        cout << rnd.next(1, n) << " ";
        cout << rnd.next(1, n) << endl;
    }
}