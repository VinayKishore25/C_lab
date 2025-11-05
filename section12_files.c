#include <stdio.h>
#include <stdlib.h>

void print_file(const char *name) {
    FILE *f = fopen(name, "r"); if (!f) { printf("Cannot open %s\n", name); return; }
    int c; while ((c=fgetc(f))!=EOF) putchar(c);
    fclose(f);
}

void copy_file(const char *src, const char *dst) {
    FILE *in = fopen(src,"r"); if (!in) { printf("Cannot open %s\n", src); return; }
    FILE *out = fopen(dst,"w"); if (!out) { printf("Cannot open %s\n", dst); fclose(in); return; }
    int c; while ((c=fgetc(in))!=EOF) fputc(c,out);
    fclose(in); fclose(out);
}

void merge_files(const char *a, const char *b, const char *outname) {
    copy_file(a, outname);
    FILE *out = fopen(outname,"a"); if (!out) { printf("Cannot open %s\n", outname); return; }
    FILE *in = fopen(b,"r"); if (!in) { printf("Cannot open %s\n", b); fclose(out); return; }
    int c; while ((c=fgetc(in))!=EOF) fputc(c,out);
    fclose(in); fclose(out);
}

int main(void) {
    int choice; printf("Files\n1) Print file\n2) Copy file\n3) Merge two files\nChoose: ");
    if (scanf("%d", &choice) != 1) return 0;
    char a[260], b[260], c[260];
    if (choice==1) { printf("Filename: "); scanf(" %259s", a); print_file(a); }
    else if (choice==2) { printf("Source dest: "); scanf(" %259s %259s", a, b); copy_file(a,b); printf("Copied\n"); }
    else if (choice==3) { printf("File1 File2 OutFile: "); scanf(" %259s %259s %259s", a,b,c); merge_files(a,b,c); printf("Merged into %s\n", c); }
    else printf("Invalid choice\n");
    return 0;
}
