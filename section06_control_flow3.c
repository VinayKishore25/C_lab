#include <stdio.h>
#include <math.h>

int main(void) {
    int choice; printf("Control Flow III\n1) Sum of digits\n2) Palindrome number\n3) Geometric progression sum\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        long n; scanf("%ld", &n);
        long sum=0, t = n>0?n:-n;
        while (t) { sum += t%10; t/=10; }
        printf("Sum of digits = %ld\n", sum);
    } else if (choice == 2) {
        long n; scanf("%ld", &n);
        long orig = n, rev=0, t = n>0?n:-n;
        while (t) { rev = rev*10 + (t%10); t/=10; }
        if (orig < 0) rev = -rev;
        printf("%ld is %spalindrome\n", orig, rev==orig ? "" : "not ");
    } else if (choice == 3) {
        double x; int n;
        printf("Enter x and n: ");
        if (scanf("%lf %d", &x, &n) != 2) return 0;
        double sum = 1.0;
        double term = 1.0;
        for (int i=1;i<=n;i++) { term *= x; sum += term; }
        printf("Sum = %.6f\n", sum);
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
