#include <iostream>
using namespace std;

struct Date {
    int year;
    int month;
    int day;
};

// Returns true if year is a Gregorian leap year
bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Returns number of days in the given month (1..12) for year
int monthLength(int year, int month) {
    if (month < 1 || month > 12) {
        return 0;
    }

    static const int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (month == 2 && isLeap(year)) {
        return 29;
    }

    return days[month - 1];
}

// Helper: returns the day number within its year (1..365 or 1..366)
int dayOfYear(Date date) {
    int days = 0;
    for (int mo = 1; mo < date.month; mo++) {
        days += monthLength(date.year, mo);
    }
    return days + date.day;
}

// Mute function: returns days passed between d1 ("since") and d2 ("till"),
// or -1 if d2 is earlier than d1
int daysBetween(Date d1, Date d2) {
    // 1. Check if 'till' (d2) is earlier than 'since' (d1)
    if (d2.year < d1.year ||
        (d2.year == d1.year && d2.month < d1.month) ||
        (d2.year == d1.year && d2.month == d1.month && d2.day < d1.day)) {
        return -1;
    }

    // 2. If both dates are in the same year, just subtract their day-of-year
    if (d1.year == d2.year) {
        return dayOfYear(d2) - dayOfYear(d1);
    }

    // 3. Different years:
    //    - Remaining days in the starting year (d1.year)
    int daysInStartYear = (isLeap(d1.year) ? 366 : 365) - dayOfYear(d1);

    //    - All full years strictly between d1.year and d2.year
    int daysInMiddleYears = 0;
    for (int yr = d1.year + 1; yr < d2.year; yr++) {
        daysInMiddleYears += isLeap(yr) ? 366 : 365;
    }

    //    - Days elapsed in the ending year (d2.year)
    int daysInEndYear = dayOfYear(d2);

    return daysInStartYear + daysInMiddleYears + daysInEndYear;
}

int main(void) {
    Date since, till;
    cout << "Enter first date (y m d): ";
    cin >> since.year >> since.month >> since.day;
    cout << "Enter second date (y m d): ";
    cin >> till.year >> till.month >> till.day;

    cout << daysBetween(since, till) << endl;
    return 0;
}
