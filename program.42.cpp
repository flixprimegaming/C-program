#include <stdio.h>
int main() {
    char str[50];
    int i, len = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    for(i = 0; str[i] != '\0'; i++)
        len++;
    printf("Length = %d\n", len);
    return 0;
}

