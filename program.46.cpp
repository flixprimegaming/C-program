#include <stdio.h>
int main() {
    char str[50];
    int i, j, pal = 1;
    printf("Enter a string: ");
    scanf("%s", str);
    for(j = 0; str[j] != '\0'; j++);
    j--;
    for(i = 0; i < j; i++, j--) {
        if(str[i] != str[j]) {
            pal = 0;
            break;
        }
    }
    if(pal == 1)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
    return 0;
}

