#include <stdio.h>
int main()
{
    int A;
    printf("Enter your grade :");
    scanf("%d", &A);

    if (A <= 100 && A >= 90) {
        printf("EXCELLENT");
    }
    else if (A <= 89 && A >= 80) {
        printf("VERY GOOD");
    }
    else if (A <= 79 && A >= 70) {
        printf("GOOD");
    }
    else if (A <= 69 && A >= 60) {
        printf("PASS");
    }
    else if (A >= 0 && A < 60) {
        printf("FAIL");
    }
    else {
        printf("INVALID GRADE");
    }

    return 0;
}
