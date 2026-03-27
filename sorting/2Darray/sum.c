#include<stdio.h>
int main()
{
    int a[10] [10], b[10] [10], sum[10] [10], i, j, n;
    printf("Enter  the size of matrix:");
    scanf("%d", &n);
    printf("Enter first matrix elemennt:\n");
    for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
        scanf("%d", &a[i][j]);
    }
}
     printf("Enter second matrix elemennt:\n");
    for (i = 0; i < n; i++) {
     for (j = 0; j < n; j++) {
    scanf("%d", &b[i][j]);
     }
    }
    printf("sum of matrix element:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}


