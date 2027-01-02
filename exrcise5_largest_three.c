#include <stdio.h>
int main()
{
    int A, B;
    printf("Enter A :");
    scanf("%d", &A);

    printf("Enter B :");
    scanf("%d", &B);

    if (A-B < 0) {
        printf("B bigger than A");
    }
    else if (A-B > 0) {
        printf("A bigger than B");
    }
    else {
        printf("A and B are equal");
    }

    return 0;
}
