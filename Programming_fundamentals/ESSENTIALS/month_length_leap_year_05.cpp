// File: month_length_leap_year.cpp
// Purpose: Prints the number of days in each month (1..12) for 2000 and 2001.
// Concepts: Gregorian leap-year rules, helper functions, switch fall-through.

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
    switch (month) {
        // February: 29 days in a leap year, 28 days otherwise
        case 2:
            return isLeap(year) ? 29 : 28;

        // Stacked cases share a single return for 30-day months (Apr, Jun, Sep, Nov)
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;

        // Stacked cases share a single return for 31-day months
        // (Jan, Mar, May, Jul, Aug, Oct, Dec)
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;

        // Guard against invalid month numbers
        default:
            return 0;
    }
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
