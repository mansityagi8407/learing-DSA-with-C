#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 100

struct Node
{
    int data;
    struct Node* next;
}; 
struct Node *top = NULL;


int pop() {
    struct Node *t;
    int x = -1;
    if(top == NULL)
    printf("stack is empty\n");
    else {
        t = top;
        top = top->next;
        x = t->data;
        free(t);
        printf("%d popped from stack\n",x);

    }
void display() 
{
    struct Node *p = top;
    printf("stack elements: ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

}
int main() {
    
   pop(10);
   pop(20);
   pop(30);
   
   display();


      return 0;
}