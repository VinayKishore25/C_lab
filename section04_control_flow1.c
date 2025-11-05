#include <stdio.h>
#include <math.h>

int main(void) {
    int choice;
    printf("Control Flow I\n1) Leap year\n2) Quadratic roots\n3) Simple calculator\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        int y; scanf("%d", &y);
        int leap = (y%4==0 && (y%100!=0 || y%400==0));
        printf("%d is %s leap year\n", y, leap ? "a" : "not a");
    } else if (choice == 2) {
        double a,b,c; printf("Enter a b c: ");
        if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 0;
        double d = b*b - 4*a*c;
        if (d > 0) {
            printf("Roots: %.6f, %.6f\n", (-b + sqrt(d))/(2*a), (-b - sqrt(d))/(2*a));
        } else if (d == 0) {
            printf("One real root: %.6f\n", -b/(2*a));
        } else {
            printf("Complex roots: %.6f + i%.6f, %.6f - i%.6f\n", -b/(2*a), sqrt(-d)/(2*a), -b/(2*a), sqrt(-d)/(2*a));
        }
    } else if (choice == 3) {
        double x,y; char op;
        printf("Enter: a op b (e.g. 4 + 2): ");
        if (scanf("%lf %c %lf", &x, &op, &y) != 3) return 0;
        switch (op) {
            case '+': printf("= %.6f\n", x+y); break;
            case '-': printf("= %.6f\n", x-y); break;
            case '*': printf("= %.6f\n", x*y); break;
            case '/': if (y!=0) printf("= %.6f\n", x/y); else printf("Division by zero\n"); break;
            default: printf("Unknown operator\n");
        }
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
