#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 100

typedef struct 
{
    int size;
    int Top;
    int *s;
} stack; 

int pop(stack *st ) {
int popped_value = -1;

   if(st->Top ==  - 1) {
   printf("Stack underflow");
   return -1;
}
   else {
    popped_value = st->s[st->Top];
    st->Top--;
   
    printf("Popped %d from the stack.\n",popped_value);
    return popped_value;
   }

}
int main() {
    int stack_size = 5;
     stack my_stack;
    int stack_array[MAX_SIZE];

    my_stack.size = stack_size;
     my_stack.s = stack_array;
     my_stack.Top = -1;

     printf("--- PUSH Operations ---\n");
    
     my_stack.s[++my_stack.Top] = 10;
     
     my_stack.s[++my_stack.Top] = 20;
     
     my_stack.s[++my_stack.Top] = 30;

   pop(&my_stack);
   pop(&my_stack);
   pop(&my_stack);


      return 0;
}