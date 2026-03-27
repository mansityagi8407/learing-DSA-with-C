#include<stdio.h>
#include<stdlib.h>


struct stack
{
    int Size;
    int Top;
    int *S;
};
int main() {
    struct stack st;
    printf("Enter size of stack :");
    scanf("%d",& st.Size);
    st.S = (int *)malloc(st.Size*sizeof(int));
    st.Top = -1;
}