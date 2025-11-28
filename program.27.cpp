#include <stdio.h>
int main() {
    int n, pos = 0, neg = 0, zero = 0, i, x;
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        scanf("%d", &x);
        if(x > 0) pos++;
        else if(x < 0) neg++;
        else zero++;
    }
    printf("Positive = %d\nNegative = %d\nZero = %d\n", pos, neg, zero);
    return 0;
}

