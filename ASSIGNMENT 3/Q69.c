#include<stdio.h>
struct book
{
    char title[50];
    char author[50];
    float price;
};
void display(struct book *p)
{
    printf("\nBook Details:\n");
    printf("Title: %s\nAuthor: %s\nPrice: %.2f", p->title, p->author, p->price);
}
void main()
{
    struct book b1;
    printf("Enter title, author and price: ");
    scanf("%s %s %f", b1.title, b1.author, &b1.price);
    display(&b1);
}
