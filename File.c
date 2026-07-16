#include <stdio.h>

int main() {
    FILE *fp;
    char text[100];
    char ch;

    /*
        FILE pointer:
        FILE *fp connects the program with a file.
    */

    /*
        "w" mode:
        Opens file for writing.
        Creates file if it does not exist.
        Deletes old content if file already exists.
    */
    fp = fopen("sample.txt", "w");

    if (fp == NULL) {
        printf("File could not be opened in write mode.\n");
        return 1;
    }

    fprintf(fp, "This line is written using w mode.\n");
    fprintf(fp, "File handling in C is useful.\n");

    fclose(fp);

    /*
        "r" mode:
        Opens file for reading.
        File must already exist.
    */
    fp = fopen("sample.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened in read mode.\n");
        return 1;
    }

    printf("Reading file using r mode:\n\n");

    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }

    fclose(fp);

    /*
        "a" mode:
        Opens file for appending.
        Adds new content at the end.
        Does not delete old content.
    */
    fp = fopen("sample.txt", "a");

    if (fp == NULL) {
        printf("File could not be opened in append mode.\n");
        return 1;
    }

    fprintf(fp, "This line is added using a mode.\n");

    fclose(fp);

    /*
        Reading again after append.
    */
    fp = fopen("sample.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened again in read mode.\n");
        return 1;
    }

    printf("\nReading file after append:\n\n");

    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }

    fclose(fp);

    /*
        getc() and putc() use:

        getc(fp) reads one character from file.
        putc(ch, stdout) prints one character on screen.

        stdout means standard output, usually the screen.
    */
    fp = fopen("sample.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened for getc and putc.\n");
        return 1;
    }

    printf("\nReading file using getc() and putc():\n\n");

    while ((ch = getc(fp)) != EOF) {
        putc(ch, stdout);
    }

    fclose(fp);

    /*
        "wb" mode:
        Opens file for writing in binary mode.
        Here we write characters into binary file.
    */
    fp = fopen("binaryfile.bin", "wb");

    if (fp == NULL) {
        printf("Binary file could not be opened in wb mode.\n");
        return 1;
    }

    fputs("This is binary file data.\n", fp);

    fclose(fp);

    /*
        "rb" mode:
        Opens binary file for reading.
    */
    fp = fopen("binaryfile.bin", "rb");

    if (fp == NULL) {
        printf("Binary file could not be opened in rb mode.\n");
        return 1;
    }

    printf("\nReading binary file using rb mode:\n\n");

    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    fclose(fp);

    printf("\n\nAll file opening modes used successfully.\n");

    return 0;
}