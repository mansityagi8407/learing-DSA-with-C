#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 100

typedef struct
{
    int size;
    int Top;
    int *s;
} stack; 

int peek(stack *st ) {
if(st->Top ==  - 1) {
   printf("Stack is empty.\n");
   return -1;
}
   else {
  printf("Top element is: %d\n", st->s[st->Top]);
    
    return st->s[st->Top];
   }

}
int main() {
    int stack_size = 5;
     stack my_stack;
    int stack_array[MAX_SIZE];

    my_stack.size = stack_size;
     my_stack.s = stack_array;
     my_stack.Top = -1;

    
     my_stack.s[++my_stack.Top] = 10;
     
     my_stack.s[++my_stack.Top] = 20;
     
     my_stack.s[++my_stack.Top] = 30;

   
   peek(&my_stack);


      return 0;
}