#include <stdio.h>

int isEven(int n) {
    if (n == 0)
        return 1;
    if (n == 1)
        return 0;
    return isEven(n - 2);
}

int main() {
    int n = 7;
    if (isEven(n))
        printf("Even");
    else
        printf("Odd");
    return 0;
}

