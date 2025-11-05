#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int choice; printf("Arrays\n1) Linear search\n2) Matrix addition\n3) Matrix multiplication\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        int n; printf("n: "); if (scanf("%d", &n)!=1) return 0;
        int *a = malloc(n*sizeof(int));
        for (int i=0;i<n;i++) scanf("%d",&a[i]);
        int key, found=-1; printf("key: "); if (scanf("%d",&key)!=1) return 0;
        for (int i=0;i<n;i++) if (a[i]==key) { found=i; break; }
        if (found==-1) printf("Not found\n"); else printf("Found at index %d\n", found);
        free(a);
    } else if (choice == 2) {
        int r,c; printf("rows cols: "); if (scanf("%d %d",&r,&c)!=2) return 0;
        int A[r][c], B[r][c];
        printf("Enter A:\n"); for (int i=0;i<r;i++) for (int j=0;j<c;j++) scanf("%d",&A[i][j]);
        printf("Enter B:\n"); for (int i=0;i<r;i++) for (int j=0;j<c;j++) scanf("%d",&B[i][j]);
        printf("Sum:\n"); for (int i=0;i<r;i++){ for (int j=0;j<c;j++) printf("%d ", A[i][j]+B[i][j]); printf("\n"); }
    } else if (choice == 3) {
        int r1,c1,r2,c2; printf("r1 c1: "); if (scanf("%d %d",&r1,&c1)!=2) return 0;
        printf("r2 c2: "); if (scanf("%d %d",&r2,&c2)!=2) return 0;
        if (c1!=r2) { printf("Incompatible\n"); return 0; }
        int A[r1][c1], B[r2][c2];
        printf("Enter A:\n"); for (int i=0;i<r1;i++) for (int j=0;j<c1;j++) scanf("%d",&A[i][j]);
        printf("Enter B:\n"); for (int i=0;i<r2;i++) for (int j=0;j<c2;j++) scanf("%d",&B[i][j]);
        printf("Product:\n");
        for (int i=0;i<r1;i++) {
            for (int j=0;j<c2;j++) {
                int sum=0;
                for (int k=0;k<c1;k++) sum += A[i][k]*B[k][j];
                printf("%d ", sum);
            }
            printf("\n");
        }
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
