// File: month_length_lookup_array.cpp
// Purpose: Prints the number of days in each month (1..12) for 2000 and 2001.
// Concepts: Gregorian leap-year rules, helper functions, lookup arrays, bounds checking.

#include <iostream>

using namespace std;

// Checks whether 'year' is a Gregorian leap year:
// - Divisible by 4, except century years (divisible by 100)
// - Unless the century year is also divisible by 400 (e.g., 2000 -> true)
bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Returns the number of days in 'month' (1 = Jan .. 12 = Dec) for 'year'.
// Returns 0 if 'month' is outside the valid range 1..12.
int monthLength(int year, int month) {
    // Guard against invalid month numbers before indexing the array
    if (month < 1 || month > 12) {
        return 0;
    }

    // Common-year day counts stored once across calls (index 0 = Jan .. 11 = Dec)
    static const int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // Override February's common-year count (28) during leap years
    if (month == 2 && isLeap(year)) {
        return 29;
    }

    // Convert 1-based month (1..12) to 0-based array index (0..11)
    return days[month - 1];
}

int main() {
    // Print one row per year: 2000 (leap year) and 2001 (common year)
    for (int yr = 2000; yr < 2002; yr++) {
        // Loop through months 1 (Jan) through 12 (Dec)
        for (int mo = 1; mo <= 12; mo++) {
            cout << monthLength(yr, mo) << " ";
        }
        cout << endl; // Move to a new line after each year
    }

    return 0;
}
