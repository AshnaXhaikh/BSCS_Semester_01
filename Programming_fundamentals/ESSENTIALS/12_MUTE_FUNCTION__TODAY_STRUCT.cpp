#include <iostream>
#include <ctime>
using namespace std;

struct Date {
    int year;
    int month;
    int day;
};

// Mute function: takes no arguments and returns today's Date struct
Date today(void) {
    // Get raw timestamp (total seconds elapsed since Jan 1, 1970)
    time_t rawTime = time(NULL);

    // Pass address of rawTime (&rawTime) to localtime(), which returns a tm* pointer;
    // dereference (*) that pointer to copy the calendar struct into localTime
    tm localTime = *localtime(&rawTime);

    Date current;
    current.year  = localTime.tm_year + 1900;
    current.month = localTime.tm_mon + 1;
    current.day   = localTime.tm_mday;

    return current;
}

int main(void) {
    Date t = today();
    cout << t.year << "-" << t.month << "-" << t.day << endl;
    return 0;
}
