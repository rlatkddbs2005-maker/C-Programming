#include <stdio.h>
#include <stdlib.h>

int main() {
    char infilename[50], outfilename[50]; 
    FILE *infile, *outfile;
    int ch;

    scanf("%s", infilename);            
    scanf("%s", outfilename);           

    if ((infile = fopen(infilename, "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    if ((outfile = fopen(outfilename, "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }

    while ((ch = fgetc(infile)) != EOF)
        fputc(ch, outfile);

    fclose(infile);
    fclose(outfile);
    return 0;
}