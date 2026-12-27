
#include <iostream>
using namespace std;

inline int doubleNumber(int parameter) {
    return parameter * 2;
}

int main() {
    int var = 1;

    var = doubleNumber(var);
    var = doubleNumber(var);
    var = doubleNumber(var);

    cout << var << endl;

    return 0;
}
// O/p : 8
