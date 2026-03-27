#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[4]={ 84 ,57 , 69 , 17 };
    int i,j,n,minidx;
    n=4;
    printf("unsorted array:");
    for (int i = 0; i < n; i++) {
    printf("%d ",arr[i]);
    }
    printf("\n");
    for (int i = 0; i < n-1; i++) {
    int min = INT_MAX;
    minidx = i;
    for (int j = i; j < n; j++) {
        if(min > arr[j]) {
            min = arr[j];
            minidx = j;
         } }
    int temp = arr[minidx];
    arr [minidx] = arr[i];
    arr[i] = temp;}
printf(" ");
printf("sorted array :");
for (int i = 0;i < n; i++) {
    printf("%d ",arr[i]); }
return 0;
}

