#include <stdio.h>
#include <string.h>

int main(void) {
    int choice;
    printf("Strings (library)\n1) copy\n2) concatenate\n3) length\n4) compare\n5) palindrome\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;
    char s1[256], s2[256];
    if (choice>=1 && choice<=4) {
        printf("Enter first string: "); scanf(" %255[^\n]", s1);
        if (choice!=3) { printf("Enter second string: "); scanf(" %255[^\n]", s2); }
    } else if (choice==5) {
        printf("Enter string: "); scanf(" %255[^\n]", s1);
    }
    if (choice == 1) {
        char dest[256]; strcpy(dest, s1); printf("Copied: %s\n", dest);
    } else if (choice == 2) {
        char dest[512]; strcpy(dest, s1); strcat(dest, s2); printf("Concatenated: %s\n", dest);
    } else if (choice == 3) {
        printf("Length = %zu\n", strlen(s1));
    } else if (choice == 4) {
        int cmp = strcmp(s1, s2);
        if (cmp==0) printf("Equal\n"); else printf("%s\n", cmp<0 ? "s1 < s2" : "s1 > s2");
    } else if (choice == 5) {
        size_t len = strlen(s1); int pal=1;
        for (size_t i=0;i<len/2;i++) if (s1[i]!=s1[len-1-i]) { pal=0; break; }
        printf("%s is %spalindrome\n", s1, pal ? "" : "not ");
    } else printf("Invalid choice\n");
    return 0;
}
