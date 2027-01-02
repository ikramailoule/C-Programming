#include <stdio.h>
int main()
{
    int A;
    printf("Enter your Age :");
    scanf("%d", &A);

    if (A < 0) {
        printf("invalid age");
    }
    else if (A < 13) {
        printf("child");
    }
    else if (A >= 13 && A <= 17) {
        printf("teenager");
    }
    else if (A >= 18 && A <= 59) {
        printf("Adult");
    }
    else {
        printf("Senior");
    }

    return 0;
}
