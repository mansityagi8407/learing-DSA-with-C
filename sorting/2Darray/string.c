#include<stdio.h>
#include<string.h>
int main() {
    char str1[20];
    char str2[20];
    printf("Enter the first string:");
    scanf("%s",str1);
    printf("Enter the second string:");
    scanf("%s",str2);
    printf("the length of first string is:%d\n",strlen(str1));
    printf("The length of second string is  %d\n",strlen(str2));
    printf("the catenatuon of str1 and str2 is %s\n",strcat(str1,str2));
    int cmp = strcmp(str1,str2);
    printf("the cmp function of string on str1 and str2 is %d\n",cmp);
     strcpy(str1,str2);
    printf("the first string is %s\nthe second string is %s\n",str1,str2);
    return 0;
}


