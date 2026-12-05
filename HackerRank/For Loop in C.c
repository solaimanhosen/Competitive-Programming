#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>



int main() 
{
    int a, b;
    scanf("%d\n%d", &a, &b);
    for (a; a <= b; a++) {
        if (a == 1) printf("one\n");
        if (a == 2) printf("two\n");
        if (a == 3) printf("three\n");
        if (a == 4) printf("four\n");
        if (a == 5) printf("five\n");
        if (a == 6) printf("six\n");
        if (a == 7) printf("seven\n");
        if (a == 8) printf("eight\n");
        if (a == 9) printf("nine\n");
        if (a >= 10 && (a&1)) printf("odd\n");
        if (a >= 10 && !(a&1)) printf("even\n");
    }

    return 0;
}
