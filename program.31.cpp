#include <stdio.h>
int main() {
    int n, i, a[50], count = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0)
            count++;
    }
    printf("Even numbers = %d\n", count);
    return 0;
}


