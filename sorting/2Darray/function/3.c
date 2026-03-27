#include<stdio.h>
int sum(int a, int b);
int sub(int a, int b);
int mul(int a, int b);

int main() {
    int a, b;
    printf("Enter two integers:");
    scanf("%d %d", &a, &b);

    printf("Sum = %d\n",sum(a, b));
    printf("Subtraction = %d\n",sub(a, b));
    printf("Multiplication = %d\n",mul(a, b));
    return 0;
}
int sum(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int mul(int a, int b) {
    return a * b;
}