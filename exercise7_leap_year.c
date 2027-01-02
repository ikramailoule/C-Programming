#include <stdio.h>
int main()
{
    int A;
    printf("Enter the year :");
    scanf("%d", &A);

    if (A % 400 == 0 || (A % 4 == 0 && A % 100 != 0)) {
        printf("THIS YEAR IS A LEAP YEAR");
    }
    else {
        printf("THIS YEAR IS NOT A LEAP YEAR");
    }

    return 0;
}
