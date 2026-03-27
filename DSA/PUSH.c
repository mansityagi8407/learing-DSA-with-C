#include<stdio.h>
#include<stdlib.h>

struct stack
{
    int size;
    int Top;
    int *s;
}; 

void push(struct stack* st,int x)
{
   if(st->Top == st->size - 1) {
   printf("Stack overflow"); }
   else {
    st->Top++;
    st->s[st->Top] = x;
    printf("Pushed %d to the stack.\n",x);
   }

}
int main() {
    int stack_size = 5;
    struct stack my_stack;
    my_stack.size = stack_size;
    my_stack.Top = -1;

    int stack_array[5];
    my_stack.s = stack_array;

    push(&my_stack, 10);
     push(&my_stack, 20);
      push(&my_stack, 30);

      return 0;
}