// Q133: Create an enum for months and print how many days each month has.
// February is shown as 28 days (non-leap year).

#include <stdio.h>

enum Month { JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE,
             JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER };

int main() {
    const char *names[] = {"", "January", "February", "March", "April",
        "May", "June", "July", "August", "September", "October",
        "November", "December"};
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    for (enum Month month = JANUARY; month <= DECEMBER; month++)
        printf("%s: %d days\n", names[month], days[month]);

    return 0;
}
