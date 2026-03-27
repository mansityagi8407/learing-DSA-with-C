#include<stdio.h>
#include<stdlib.h>

struct stack 
{
    int size;
    int top;
    int *s;
};
int main() {

    struct stack st;
    printf("Enter size of stack :");
    scanf("%d",&st.size);
    st.s = (int *)malloc(st.size * sizeof(int));
    st.top = -1;
    if (st.s == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
        
    }
    printf("Stack created with size %d\n",st.size);
    free(st.s);
    return 0;
}