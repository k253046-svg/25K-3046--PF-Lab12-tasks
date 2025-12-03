#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    printf("Enter size of first array: ");
    scanf("%d", &n);
    int *arr = (int*)calloc(n, sizeof(int));

    printf("Initial values of first array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for(i = 0; i < n; i++) {
        arr[i] = i + 1;
    }
    printf("Modified values of first array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    printf("Enter size of second array: ");
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));

    for(i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }
    printf("Values of second array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}

