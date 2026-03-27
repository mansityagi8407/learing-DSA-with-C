#include <stdio.h>
void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;
    printf("Enter the numbers a and b: ");
    scanf("%d%d", &a, &b);
    printf("The values of a and b before swapping:\n a=%d b=%d\n", a, b);
    swap(&a, &b);  
    printf("The values of a and b after swapping:\n a=%d b=%d\n", a, b);

    return 0;
}

