#include <stdio.h>

int main(void) {
    printf("Introduction to C Programming - samples\n\n");
    printf("Basic Linux commands (examples):\n");
    printf(" ls    - list files\n cd <dir> - change directory\n gcc file.c -o file - compile\n ./file - run executable\n\n");
    printf("Common IDEs/editors: Turbo C (historic), vi, emacs, Code::Blocks, Dev-C++\n\n");

    // simple printf/scanf demo
    char name[64];
    int age;
    printf("Enter your name: ");
    if (scanf("%63s", name) != 1) return 0;
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) return 0;
    printf("Hello %s, age %d\n", name, age);
    return 0;
}
