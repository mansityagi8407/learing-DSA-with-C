#include<stdio.h>
#include<string.h>
int main() {
    char str[10];
    printf("Enter first string:");
    scanf("%s",&str);
    printf("length of '%s' is: %lu\n",str,strlen(str));
    return 0;
}