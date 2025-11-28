#include <stdio.h>

int isLeap(int year) {
    if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return 1;
    return 0;
}

int main() {
    int year;
    printf("\nEnter a Year: ");
    scanf("%d", &year);

    if(isLeap(year))
        printf("%d is a leap Year.\n", year);
    else
        printf("%d is not a leap Year.\n", year);

    return 0;
}