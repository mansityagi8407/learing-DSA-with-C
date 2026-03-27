#include<stdio.h>
#include<stdlib.h>

struct node {
    int val;
    struct node *next;
};
void print_list(struct node *head) {
    printf("H->");
    while(head) {
    printf("%d->",head->val);
    head = head->next;
}
printf("??");
}
void insert_front(struct node **head,int value) {
    struct node *new_node = Null;
    new
} 