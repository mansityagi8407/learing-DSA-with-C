#include <stdio.h>
#include <string.h>

int main() {
    char str1[20], str2[20];

    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    printf("The length of first string entered is: %lu\n", strlen(str1));
    printf("The length of second string entered is: %lu\n", strlen(str2));

    // Catenation (joining) of strings
    char temp[40];  // To avoid modifying str1 permanently
    strcpy(temp, str1);  
    strcat(temp, str2);
    printf("The catenation of str1 and str2 is: %s\n", temp);

    // Comparison of strings
    int cmp = strcmp(str1, str2);
    printf("The cmp function of str1 and str2 gives: %d\n", cmp);

    // Copy str2 into str1
    strcpy(str1, str2);
    printf("After copying, the first string is: %s\n", str1);
    printf("The second string is still: %s\n", str2);

    return 0;
}