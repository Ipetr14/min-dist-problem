#include "testlib.h"
#include <map>
#include <vector>
using namespace std;

set<pair<int, int>> edges;
int n, m, s, f;

int readAns(InStream& stream) {
    int value = 0;
    vector<int> path;
    vector<bool> used(n, false);
    int len = stream.readInt(-1, n, "number of vertices");
    if (len == -1) {
        return -1;
    }
    for (int i = 0; i < len + 1; i++) {
        int v = stream.readInt(1, n, format("path[%d]", i + 1).c_str());
        if (used[v - 1]) {
            stream.quitf(_wa, "vertex %d was used twice", v);
        }
        used[v - 1] = true;
        path.push_back(v);
    }
    if (path.front() != s)
        stream.quitf(_wa, "path doesn't start in s: expected s = %d, found %d", s, path.front());
    if (path.back() != f)
        stream.quitf(_wa, "path doesn't finish in t: expected t = %d, found %d", f, path.back());
    for (int i = 0; i < len - 1; i++) {
        if (edges.find(make_pair(path[i], path[i + 1])) == edges.end())
            stream.quitf(_wa, "there is no edge (%d, %d) in the graph", path[i], path[i + 1]);
        value += 1;
    }
    return value;
}

int main(int argc, char* argv[]) {
    registerTestlibCmd(argc, argv);
    n = inf.readInt();
    m = inf.readInt();
    for (int i = 0; i < m; i++) {
        int a = inf.readInt();
        int b = inf.readInt();
        int w = 1;
        edges.insert(make_pair(a, b));
    }
    s = inf.readInt();
    f = inf.readInt();
    int jans = readAns(ans);
    int pans = readAns(ouf);
    if (jans > pans) {
        quitf(_wa, "judges has the better answer: jans = %d, pans = %d\n", jans, pans);
    } else if (jans == pans) {
        quitf(_ok, "answer = %d\n", pans);
    } else {
        quitf(_fail, ":( participant has the better answer: jans = %d, pans = %d\n", jans, pans);
    }
}