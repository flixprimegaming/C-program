#include <stdio.h>
int main() {
    int n, i, a[50], key, found = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            found = 1;
            break;
        }
    }
    if(found == 1)
        printf("Found at position %d\n", i+1);
    else
        printf("Not found\n");
    return 0;
}

