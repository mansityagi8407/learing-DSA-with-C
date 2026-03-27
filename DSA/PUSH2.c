#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* next;
}; 
struct Node* top = NULL;

void push(int x)
{
  struct Node*t =(struct Node*)malloc(sizeof(struct Node));
   if(t == NULL)
   printf("Stack overflow\n");
   else {
    t->data = x;
    t->next = top;
    top = t;
    printf("%d pushed to stack\n", x);
   }
   }

void display() {
    struct Node* p = top;
    printf("stack elements: ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}
int main() {
   

    push( 10);
     push (20);
      push( 30);

      display();

      return 0;
}