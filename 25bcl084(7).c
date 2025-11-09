#include <stdio.h>

int isLeap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 1;   
    else
        return 0;  
}

void main() {
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if (isLeap(year))
        printf("%d is a leap year\n", year);
    else
        printf("%d is not a leap year\n", year);

    
}