//Online Coding Contest Qualification
#include <stdio.h>

int main() {
    int problems, time_taken, penalties;

    if (scanf("%d %d %d", &problems, &time_taken, &penalties) != 3) {
        printf("Invalid input\n");
        return 0;
    }

    if (problems < 0 || problems > 5 || time_taken <= 0 || penalties < 0) {
        printf("Invalid input\n");
        return 0;
    }

    if (problems == 5) {
        if (time_taken <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } else if (problems == 4) {
        if (time_taken <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } else if (problems == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } else {
        printf("Not qualified\n");
    }

    return 0;
}
