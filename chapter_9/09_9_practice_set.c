#include <stdio.h>

// Define structure to store a date
struct Date {
    int day;
    int month;
    int year;
};

// Function to compare two dates
int compareDates(struct Date d1, struct Date d2) {
    if (d1.year < d2.year)
        return -1;
    else if (d1.year > d2.year)
        return 1; 
    else {
        if (d1.month < d2 .month)
            return -1;
        else if (d1.month > d2.month)
            return 1;
        else {
            if (d1.day < d2.day)
                return -1;
            else if (d1.day > d2.day)
                return 1;
            else
                return 0;
        }
    }
}

int main() {
    struct Date date1, date2;
    int result;

    // Input for date1
    printf("Enter first date (DD MM YYYY): ");
    scanf("%d %d %d", &date1.day, &date1.month, &date1.year);

    // Input for date2
    printf("Enter second date (DD MM YYYY): ");
    scanf("%d %d %d", &date2.day, &date2.month, &date2.year);

    // Compare the dates
    result = compareDates(date1, date2);

    // Display result
    if (result == 0)
        printf("Both dates are equal.\n");
    else if (result < 0)
        printf("First date is earlier than second date.\n");
    else
        printf("First date is later than second date.\n");

    return 0;
}
