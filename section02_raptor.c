#include <stdio.h>

int main(void) {
    printf("RAPTOR tasks (flowcharts implemented in C)\n");
    int choice;
    printf("1) Sum of 2 numbers\n2) Simple Interest\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        double a, b;
        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) return 0;
        printf("Sum = %.2f\n", a + b);
    } else if (choice == 2) {
        double p, r, t;
        printf("Enter principal, rate(%%), time: ");
        if (scanf("%lf %lf %lf", &p, &r, &t) != 3) return 0;
        double si = (p * r * t) / 100.0;
        printf("Simple Interest = %.2f\n", si);
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
