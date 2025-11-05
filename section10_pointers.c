#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    // Part 10.1: command line args arithmetic
    if (argc >= 4) {
        double a = atof(argv[1]);
        char op = argv[2][0];
        double b = atof(argv[3]);
        if (op=='+') printf("%.6f\n", a+b);
        else if (op=='-') printf("%.6f\n", a-b);
        else if (op=='*') printf("%.6f\n", a*b);
        else if (op=='/') { if (b!=0) printf("%.6f\n", a/b); else printf("Div by zero\n"); }
        else printf("Unknown op\n");
        return 0;
    }

    int choice;
    printf("Pointers & dynamic memory\n1) sum using malloc\n2) sum using calloc\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice==1) {
        int n; printf("n: "); if (scanf("%d",&n)!=1) return 0;
        int *a = (int*)malloc(n * sizeof(int));
        if (!a) { printf("Allocation failed\n"); return 0; }
        for (int i=0;i<n;i++) { printf("a[%d]: ", i); scanf("%d", &a[i]); }
        long sum=0; for (int i=0;i<n;i++) sum += a[i];
        printf("Sum = %ld\n", sum); free(a);
    } else if (choice==2) {
        int n; printf("n: "); if (scanf("%d",&n)!=1) return 0;
        int *a = (int*)calloc(n, sizeof(int));
        if (!a) { printf("Allocation failed\n"); return 0; }
        for (int i=0;i<n;i++) { printf("a[%d]: ", i); scanf("%d", &a[i]); }
        long sum=0; for (int i=0;i<n;i++) sum += a[i];
        printf("Sum = %ld\n", sum); free(a);
    } else printf("Invalid choice\n");
    return 0;
}
