#include <stdio.h>
#include <string.h>

typedef struct {
    char title[128];
    char author[64];
    int year;
    double price;
} Book;

typedef struct { double re, im; } Complex;

Complex addComplex(Complex a, Complex b) { Complex c; c.re=a.re+b.re; c.im=a.im+b.im; return c; }

int main(void) {
    int choice; printf("Structures\n1) Store book info\n2) Add two complex numbers\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice==1) {
        Book b;
        printf("Enter title (no newline): "); scanf(" %127[^\n]", b.title);
        printf("Enter author: "); scanf(" %63[^\n]", b.author);
        printf("Enter year price: "); scanf("%d %lf", &b.year, &b.price);
        printf("Book: %s by %s (%d) - %.2f\n", b.title, b.author, b.year, b.price);
    } else if (choice==2) {
        Complex a,b,c;
        printf("Enter a.re a.im: "); scanf("%lf %lf",&a.re,&a.im);
        printf("Enter b.re b.im: "); scanf("%lf %lf",&b.re,&b.im);
        c = addComplex(a,b);
        printf("Sum = %.6f + i%.6f\n", c.re, c.im);
    } else printf("Invalid choice\n");
    return 0;
}
