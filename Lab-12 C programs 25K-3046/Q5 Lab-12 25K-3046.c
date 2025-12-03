#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n1, n2, i;
    printf("Enter length of first string: ");
    scanf("%d", &n1);
    getchar();
    char *str1 = (char*)malloc((n1 + 1) * sizeof(char));
    printf("Enter first string: ");
    fgets(str1, n1 + 1, stdin);
    str1[strcspn(str1, "\n")] = 0;
    
    printf("Enter length of second string: ");
    scanf("%d", &n2);
    getchar();
    char *str2 = (char*)malloc((n2 + 1) * sizeof(char));
    printf("Enter second string: ");
    fgets(str2, n2 + 1, stdin);
    str2[strcspn(str2, "\n")] = 0;

    char *concat = (char*)malloc((n1 + n2 + 1) * sizeof(char));
    strcpy(concat, str1);
    strcat(concat, str2);

    printf("Concatenated string: %s\n", concat);
    free(str1);
    free(str2);
    free(concat);
    return 0;
}

