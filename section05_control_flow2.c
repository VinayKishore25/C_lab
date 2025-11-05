#include <stdio.h>
#include <math.h>

int is_prime(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    if (n%2==0) return 0;
    for (int i=3;i*i<=n;i+=2) if (n%i==0) return 0;
    return 1;
}

int main(void) {
    int choice; printf("Control Flow II\n1) Prime\n2) Armstrong\n3) Floyd triangle\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        int n; scanf("%d", &n);
        printf("%d is %sprime\n", n, is_prime(n) ? "" : "not ");
    } else if (choice == 2) {
        int n; scanf("%d", &n);
        int orig=n, sum=0;
        int digits = (n==0)?1 : (int)log10(n)+1;
        int temp=n;
        while (temp>0) {
            int d = temp%10;
            sum += (int)round(pow(d, digits));
            temp/=10;
        }
        printf("%d is %sArmstrong\n", orig, sum==orig ? "" : "not ");
    } else if (choice == 3) {
        int rows; printf("Enter rows: "); if (scanf("%d", &rows)!=1) return 0;
        int num=1;
        for (int i=1;i<=rows;i++) {
            for (int j=1;j<=i;j++) printf("%d ", num++);
            printf("\n");
        }
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
