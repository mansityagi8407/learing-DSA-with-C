#include<stdio.h>
int main()
{
    int a[10] [10], b[10] [10], mul[10] [10], i, j, n, k;
    printf("Enter  the size of matrix:");
    scanf("%d", &n);
    printf("Enter first matrix elemennt:\n");
    for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
        scanf("%d", &a[i][j]);
    } }
     printf("Enter second matrix elemennt:\n");
    for (i = 0; i < n; i++) {
     for (j = 0; j < n; j++) {
    scanf("%d", &b[i][j]);
     } }
    for (i = 0; i < n; i++ ) {
        for (j = 0; j < n; j++) {
            mul[i][j] = 0;
            for (k = 0; k < n; k++) {
                mul[i][j] += a[i][k] * b[k][j];
            }
        } }
    printf("product of matrices:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mul[i][j]); }
        printf("\n"); }
    return 0; }

    