#include<stdio.h>
#include<string.h>
int main() {
    char str1[10];
    char str2[10];
    char *sub;
    printf("Enter first string:");
    scanf("%s",&str1);
    printf("Enter second string:");
    scanf("%s",&str2);
    sub = strstr(str1,str2);
    if (sub)
       printf("substring found: %s\n",sub);
    else 
       printf("substring not found.\n");
    return 0;
}
