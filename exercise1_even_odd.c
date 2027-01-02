#include <stdio.h>

int main()
{
    int A;

    printf("Enter a number: ");
    scanf("%d", &A);

    if (A % 2 == 0) {
        printf("Even");
    }
    else {
        printf("Odd");
    }

    return 0;
}
