#include <stdio.h>
void swap(int x,int y);
int main () {
    int a,b;
    printf("Enter the numbers a and b:");
    scanf("%d%d",&a,&b);
    printf("The values of a and b before swapping:\na=%d b=%d\n,a,b");
    swap(a,b);
    printf("The values of a and b after swapping:\na=%d b=%d\n,a,b");
    return 0;
}
void swap(int x, int y) {
int temp;
    temp = x;
    x = y;
    y = temp;
    printf("after swapping the value of a and b is \na=%d y=%d\n",x,y);
}