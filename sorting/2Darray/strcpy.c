#include<stdio.h>
#include<string.h>
int main() {
    char src[10];
    char dest[10];
    printf("Enter first string:");
    scanf("%s",src);
    printf("Enter second string:");
    scanf("%s",&dest);
    strcat(dest,src);
    printf("copied string: %s\n",dest);
    return 0;
}