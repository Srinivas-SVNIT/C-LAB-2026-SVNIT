// Q23:
// Write a function to read information of book and display the information.

#include <stdio.h>

struct Book
{
    char name[50];
    char author[50];
    float price;
};

void readBook(struct Book b[], int n)
{
    printf("Enter book name: ");
    scanf(" %[^\n]", b[n].name);

    printf("Enter author name: ");
    scanf(" %[^\n]", b[n].author);

    printf("Enter price: ");
    scanf("%f", &b[n].price);
}

void displayBook(struct Book b[], int n)
{
    printf("\nBook Name: %s", b[n].name);
    printf("\nAuthor: %s", b[n].author);
    printf("\nPrice: %.2f", b[n].price);
}

int main()
{
    struct Book b[1];

    readBook(b, 0);
    displayBook(b, 0);

    return 0;
}