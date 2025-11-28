#include <stdio.h>
int main() {
    int n, i, a[50];
    printf("Enter size: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Reversed array: ");
    for(i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}

