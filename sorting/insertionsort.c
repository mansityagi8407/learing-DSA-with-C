#include<stdio.h>
int main()
{
    int arr[4]={ 64 , 49 , 26 , 58};
    int i,j,n;
    n=4;
    printf("unsorted array:\n");
    for (int i = 0; i < n; i++) {
    printf("%d ",arr[i]);
    }
    for (int i = 1; i < n; i++) {
        int num = arr[i];
        for ( j = i-1; j >= 0; j--)
        {
            if (arr[j] > num)
       { arr[j+1] = arr[j];
    }
        else {
        break;
        }
    }
        arr[j+1] = num;
    }
    printf(" \n");
printf("sorted array :\n");
for (int i = 0;i < n; i++) {
    printf("%d ",arr[i]); }
return 0;
}


