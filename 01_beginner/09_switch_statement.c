
#include <stdio.h>

int main() {

    int day;

    printf("Enter day number (1-3): ");
    scanf("%d", &day);

    switch (day) {

        case 1:
            printf("Saturday");
            break;

        case 2:
            printf("Sunday");
            break;

        case 3:
            printf("Monday");
            break;

        default:
            printf("Invalid day");
    }

    return 0;
}
