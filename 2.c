#include<stdio.h>
struct Book {
    char title[50];
    int pages;
};
int main() {
    struct Book b;
    printf("Enter book title: ");
    scanf("%[^\n]", b.title);

    printf("Enter number of pages: ");
    scanf("%d", &b.pages);

    printf("Book Title: %s\n", b.title);
    printf("Number of pages: %d\n", b.pages);

    return 0;
}


