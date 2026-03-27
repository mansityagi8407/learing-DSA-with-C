#include<stdio.h>
#include<string.h>
int main() {
    char str1[10];
    char str2[10];
    printf("Enter first string:");
    scanf("%s",&str1);
    printf("Enter second string:");
    scanf("%s",&str2);
    strcat(str1,str2);
    printf("concatenated string: %s\n",str1);
    return 0;
}