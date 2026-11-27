#include "testlib.h"

int main(int argc, char* argv[]) {
    registerValidation(argc, argv);
    int n = inf.readInt(2, 100'000, "n");
    inf.readSpace();
    int m = inf.readInt(1, 400'000, "m");
    inf.readEoln();
    for (int i = 0; i < m; i++) {
        inf.readInt(1, n, "x");
        inf.readSpace();
        inf.readInt(1, n, "y");
        inf.readEoln();
    }
    inf.readInt(1, n, "s");
    inf.readSpace();
    inf.readInt(1, n, "f");
    inf.readEoln();
    inf.readEof();
}