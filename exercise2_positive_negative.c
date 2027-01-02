#include <stdio.h>
int main()
{
    int A;
    printf("Enter a number :");
    scanf("%d", &A);

    if (A < 0) {
        printf("the number is negative");
    }
    else if (A > 0) {
        printf("the number is positive");
    }
    else {
        printf("the number is zero");
    }

    return 0;
}
