#include <stdio.h>

int main() {
    char signal;
    int hour;
    printf("Enter traffic signal color (R/Y/G): ");
    scanf(" %c", &signal); 
    printf("Enter current hour (0 to 23): ");
    scanf("%d", &hour);
    if (hour < 0 || hour > 23) {
        printf("Invalid hour.\n");
        return 1;
    }
    if (signal == 'R') {
        if (hour < 22) {
            printf("Stop and wait.\n");
        } else {
            printf("Stop, but night caution allowed.\n");
        }
    } else if (signal == 'Y') {
        printf("Get Ready.\n");
    } else if (signal == 'G') {
        printf("Go.\n");
    } else {
        printf("Invalid Signal.\n");
    }

    return 0;
}
