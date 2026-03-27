#include<stdio.h>
void main() {


    int x,f,fact;
    printf("Enter x:");
    scanf("%d",&x);
    f=fact(x);
    printf("%d",f);
}
int fact(int n)
{
    if (n==1)
    return (1);
    else
    n = n * fact(n-1);
    return (n);
}

