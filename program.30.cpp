#include <stdio.h>
int main() {
    int n, i, a[50];
    float sum = 0, avg;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++)
        sum += a[i];
    avg = sum / n;
    printf("Average = %.2f\n", avg);
    return 0;
}

