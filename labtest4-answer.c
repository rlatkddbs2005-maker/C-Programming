#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    FILE *in, *out; int ch;
    int lines = 0, words = 0, letters = 0, digits = 0, vowels = 0, upper = 0, inword = 0;
    if ((in = fopen("article.txt", "r")) == NULL) { printf("Input File Could Not Be Opened.\n"); exit(1); }
    if ((out = fopen("upper.txt", "w")) == NULL) { printf("Output File Could Not Be Opened.\n"); exit(1); }
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n') inword = 0;
        else if (!inword) { inword = 1; words++; }
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) letters++;
        if (ch >= '0' && ch <= '9') digits++;
        if (ch >= 'A' && ch <= 'Z') upper++;
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') vowels++;
        if (ch >= 'a' && ch <= 'z') fputc(ch - 'a' + 'A', out); else fputc(ch, out);
    }
    fclose(in); fclose(out);
    char line[100]; int no = 1;
    if ((in = fopen("upper.txt", "r")) == NULL) { printf("Upper File Could Not Be Opened.\n"); exit(1); }
    while (fgets(line, sizeof(line), in) != NULL) {
        int len = (int)strlen(line);
        if (len > 0 && line[len-1] == '\n') len--;
        printf("Line %d (%d): %s", no++, len, line);
    }
    fclose(in);
    printf("\nLines: %d\nWords: %d\nLetters: %d\nDigits: %d\nVowels: %d\nUppercase: %d\n", lines, words, letters, digits, vowels, upper);
    return 0;
}
