#include <stdio.h>
int main() {
    char a[50], b[50];
    int i, same = 1;
    printf("Enter first string: ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);
    for(i = 0; a[i] != '\0' || b[i] != '\0'; i++) {
        if(a[i] != b[i]) {
            same = 0;
            break;
        }
    }
    if(same == 1)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");
    return 0;
}

