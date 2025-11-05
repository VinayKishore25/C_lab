#include <stdio.h>
#include <math.h>

int main(void) {
    int choice;
    printf("Basic Math\n1) Celsius <-> Fahrenheit\n2) Largest of three (ternary)\n3) Area of triangle (Heron)\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        int dir;
        double v;
        printf("1: C to F, 2: F to C. Choose: ");
        if (scanf("%d", &dir) != 1) return 0;
        printf("Enter value: ");
        if (scanf("%lf", &v) != 1) return 0;
        if (dir == 1) printf("F = %.2f\n", (v * 9.0 / 5.0) + 32.0);
        else printf("C = %.2f\n", (v - 32.0) * 5.0 / 9.0);
    } else if (choice == 2) {
        double a, b, c;
        printf("Enter three numbers: ");
        if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 0;
        double max = (a > b ? (a > c ? a : c) : (b > c ? b : c));
        printf("Largest = %.2f\n", max);
    } else if (choice == 3) {
        double a, b, c;
        printf("Enter sides a b c: ");
        if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 0;
        double s = (a + b + c) / 2.0;
        double area = sqrt(s * (s - a) * (s - b) * (s - c));
        if (area > 0.0) printf("Area = %.2f\n", area);
        else printf("Invalid triangle sides\n");
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
