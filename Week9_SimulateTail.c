/* Week-9: Simulate tail command */
#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    char *line = NULL;
    size_t len = 0;
    int count = 0, n, i;

    if (argc < 3) {
        printf("Insufficient Arguments. Usage: ./a.out <num_lines> <filename>\n");
        return -1;
    }

    fp = fopen(argv[2], "r");
    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }

    // Count total lines first
    while (getline(&line, &len, fp) != -1) {
        count++;
    }
    
    printf("\n Total number of lines is %d \n", count);
    
    rewind(fp); // Go back to start
    
    n = count - atoi(argv[1]); // Calculate start point
    i = 0;
    
    while (getline(&line, &len, fp) != -1) {
        i++;
        if (i > n)
            printf("%s", line);
    }

    fclose(fp);
    return 0;
}