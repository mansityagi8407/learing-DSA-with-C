#include<stdio.h>
int main() {
    int a;
    printf("Enter a:");
    scanf("%d",&a);
    int b;
    printf("Enter b:");
    scanf("%d",&b);
    a = a + b; // int temp; 
    b = a - b; // temp = a;
    a = a - b; // a = b;
    //b = temp;
    printf("The value of a is %d\n",a);
    printf("The value of b is %d",b);
    return 0;
}
