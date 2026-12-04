// Q24: Write a function to read and display information of book using pointer to structure.

#include <stdio.h>

struct Book
{
    char name[50];
    char author[50];
    float price;
};

void readBook(struct Book *b)
{
    printf("Enter book name: ");
    scanf(" %[^\n]", b->name);

    printf("Enter author name: ");
    scanf(" %[^\n]", b->author);

    printf("Enter price: ");
    scanf("%f", &b->price);
}

void displayBook(struct Book *b)
{
    printf("\nBook Name: %s", b->name);
    printf("\nAuthor: %s", b->author);
    printf("\nPrice: %.2f", b->price);
}

int main()
{
    struct Book b;

    readBook(&b);
    displayBook(&b);

    return 0;
}