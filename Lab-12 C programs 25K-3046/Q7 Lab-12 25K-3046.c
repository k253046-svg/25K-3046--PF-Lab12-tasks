#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char toLowerChar(char c) {
    if(c >= 'A' && c <= 'Z')
        return c + 32;
    return c;
}
int isPalindrome(char str[], int start, int end) {
    if(start >= end)
        return 1;
    if(toLowerChar(str[start]) != toLowerChar(str[end]))
        return 0;
    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    int n;
    printf("Enter length of string: ");
    scanf("%d", &n);
    getchar();

    char *str = (char*)malloc((n + 1) * sizeof(char));
    printf("Enter the string: ");
    fgets(str, n + 1, stdin);
    str[strcspn(str, "\n")] = 0;
    int result = isPalindrome(str, 0, strlen(str) - 1);
    printf("%d\n", result);

    free(str);
    return 0;
}

