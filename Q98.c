#include <stdio.h>

int main(void) {
    char input[] = "15/04/2026";
    int day, month, year;

    const char *months[] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    if (sscanf(input, "%d/%d/%d", &day, &month, &year) == 3) {
        if (month >= 1 && month <= 12) {
            printf("%02d-%s-%04d\n", day, months[month - 1], year);
        } else {
            printf("Invalid month.\n");
        }
    } else {
        printf("Invalid date format.\n");
    }

    return 0;
}
