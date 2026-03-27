#include<stdio.h>
void decreasing(int n) {
    if (n==0) return; //base call
    printf("%d\n",n);
    decreasing(n-1);
    printf("%d\n",n);
    return;

}
int main() {
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    decreasing(n);
    return 0;
}