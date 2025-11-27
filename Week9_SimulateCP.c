/* Week-9: Simulate cp command */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char ch;
    FILE *fp1, *fp2;

    if(argc < 3) {
        printf("Usage: ./a.out source destination\n");
        exit(1);
    }

    fp1 = fopen(argv[1], "r");
    if (fp1 == NULL) {
        printf("Error opening source file.\n");
        exit(1);
    }

    fp2 = fopen(argv[2], "w");
    if (fp2 == NULL) {
        fclose(fp1);
        printf("Error opening destination file.\n");
        exit(1);
    }

    while ((ch = fgetc(fp1)) != EOF)
        fputc(ch, fp2);

    printf("File copied successfully.\n");

    fclose(fp1);
    fclose(fp2);
    return 0;
}