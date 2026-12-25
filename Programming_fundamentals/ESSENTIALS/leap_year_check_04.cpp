// Checks whether each year from 1995 to 2016 is a Gregorian leap year.
// Output prints 1 for true (leap year) and 0 for false (common year).

#include <iostream>

using namespace std;

// Returns true if 'year' follows the Gregorian leap-year rules:
// - Divisible by 4, excluding century years (divisible by 100)
// - Unless the century year is also divisible by 400
bool isLeap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return true;
    } else {
        return false;
    }
}

int main() {
    // Test every year from 1995 through 2016 (stops before 2017)
    for (int yr = 1995; yr < 2017; yr++) {
        cout << yr << " -> " << isLeap(yr) << endl;
    }

    return 0;
}
