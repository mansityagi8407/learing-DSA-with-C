#include<stdio.h>
int main() {
    int num1,num2,num3;
    printf("Enter the numbers you want to compare:");
    scanf("%d%d%d",&num1,&num2,&num3);
    if (num1>num2) {
        if (num1>num3)
        printf("num1 entered is the greatest number.");
        else
        printf("num3 is the greatest number.");
    }
    if (num2>num3) {
        if (num2>num3)
        printf("num2 is greatest number.");
        else
        printf("num3 is the greatest number.");
    }
    return 0;
}