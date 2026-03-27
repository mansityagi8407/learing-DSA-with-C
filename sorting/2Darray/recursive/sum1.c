#include <stdio.h>

int fact(int n) {
    if (n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

int main() {
    int x, f;
    printf("Enter x: ");
    scanf("%d", &x);
    f = fact(x);
    printf("Factorial of %d is %d\n", x, f);
    return 0;
}
