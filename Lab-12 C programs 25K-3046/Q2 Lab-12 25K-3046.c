#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, i;
    printf("Enter length of string: ");
    scanf("%d", &n);
    getchar();

    char *str = (char*)malloc((n + 1) * sizeof(char));
    printf("Enter the string: ");
    fgets(str, n + 1, stdin);

    printf("Reversed string:\n");
    for(i = n - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    free(str);
    return 0;
}

