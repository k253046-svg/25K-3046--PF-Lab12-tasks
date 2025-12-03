#include <stdio.h>

int digitalRoot(int n) {
    if(n < 10)
        return n;
    int sum = 0, temp = n;
    while(temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    return digitalRoot(sum);
}
int main() {
    int num;
    printf("Enter number: ");
    scanf("%d", &num);
    int result = digitalRoot(num);
    printf("Digital root: %d\n", result);
    return 0;
}

