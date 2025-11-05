#include <stdio.h>
#include <stdlib.h>

int add_by_value(int a, int b) { return a + b; }
void add_by_ref(int *a, int *b, int *res) { *res = (*a) + (*b); }

int fib_rec(int n) { return (n<=1)?n: fib_rec(n-1)+fib_rec(n-2); }
int fib_iter(int n) { if (n<=1) return n; int a=0,b=1,c; for(int i=2;i<=n;i++){c=a+b;a=b;b=c;} return b; }
long fact_rec(int n) { return (n<=1)?1: n*fact_rec(n-1); }
long fact_iter(int n) { long r=1; for(int i=2;i<=n;i++) r*=i; return r; }

int main(void) {
    int choice; printf("Functions, Arrays & Pointers\n1) Param passing demo\n2) Fibonacci & Factorial\n3) Sum using arrays & pointers\nChoose: ");
    if (scanf("%d",&choice)!=1) return 0;

    if (choice==1) {
        int x,y; printf("Enter two ints: "); if (scanf("%d %d",&x,&y)!=2) return 0;
        int s1 = add_by_value(x,y);
        int s2; add_by_ref(&x,&y,&s2);
        printf("By value: %d, By ref: %d\n", s1, s2);
    } else if (choice==2) {
        int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
        printf("Fib rec(%d)=%d\n", n, fib_rec(n));
        printf("Fib iter(%d)=%d\n", n, fib_iter(n));
        printf("Fact rec(%d)=%ld\n", n, fact_rec(n));
        printf("Fact iter(%d)=%ld\n", n, fact_iter(n));
    } else if (choice==3) {
        int n; printf("n: "); if (scanf("%d",&n)!=1) return 0;
        int *a = malloc(n*sizeof(int));
        printf("Enter %d numbers:\n", n);
        for (int i=0;i<n;i++) scanf("%d",&a[i]);
        int sum=0;
        for (int i=0;i<n;i++) sum += *(a + i);
        printf("Sum = %d\n", sum);
        free(a);
    } else printf("Invalid choice\n");
    return 0;
}
