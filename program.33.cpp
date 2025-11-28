#include <stdio.h>
int main() {
    int n, i, a[50], max;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    max = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] > max)
            max = a[i];
    }
    printf("Maximum = %d\n", max);
    return 0;
}

