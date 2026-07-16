#include <stdio.h>

int main() {
    FILE *fp;
    int number;
    int readNumber;
    char ch;

    /*
        FILE pointer:
        FILE *fp connects the program with a file.
    */

    /*
        "wb" mode:
        Opens file for writing in binary mode.
        Creates file if it does not exist.
        Deletes old content if file already exists.
    */
    fp = fopen("SampleBinary.TXT", "wb");

    if (fp == NULL) {
        printf("File could not be opened in wb mode.\n");
        return 1;
    }

    number = 10;
    fwrite(&number, sizeof(number), 1, fp);

    number = 20;
    fwrite(&number, sizeof(number), 1, fp);

    number = 30;
    fwrite(&number, sizeof(number), 1, fp);

    fclose(fp);

    /*
        "rb" mode:
        Opens file for reading in binary mode.
        File must already exist.
    */
    fp = fopen("SampleBinary.TXT", "rb");

    if (fp == NULL) {
        printf("File could not be opened in rb mode.\n");
        return 1;
    }

    printf("Reading file using rb mode:\n\n");

    while (fread(&readNumber, sizeof(readNumber), 1, fp) == 1) {
        printf("%d\n", readNumber);
    }

    fclose(fp);

    /*
        "ab" mode:
        Opens file for appending in binary mode.
        Adds new binary data at the end.
        Does not delete old content.
    */
    fp = fopen("SampleBinary.TXT", "ab");

    if (fp == NULL) {
        printf("File could not be opened in ab mode.\n");
        return 1;
    }

    number = 40;
    fwrite(&number, sizeof(number), 1, fp);

    number = 50;
    fwrite(&number, sizeof(number), 1, fp);

    fclose(fp);

    /*
        Reading again after append.
    */
    fp = fopen("SampleBinary.TXT", "rb");

    if (fp == NULL) {
        printf("File could not be opened again in rb mode.\n");
        return 1;
    }

    printf("\nReading file after append:\n\n");

    while (fread(&readNumber, sizeof(readNumber), 1, fp) == 1) {
        printf("%d\n", readNumber);
    }

    fclose(fp);

    /*
        "rb+" mode:
        Opens binary file for both reading and writing.
        File must already exist.
        Does not delete old content.
    */
    fp = fopen("SampleBinary.TXT", "rb+");

    if (fp == NULL) {
        printf("File could not be opened in rb+ mode.\n");
        return 1;
    }

    /*
        fseek moves the file pointer.

        Here:
        sizeof(int) means skip the first integer.
        So we move to the second integer and update it.
    */
    fseek(fp, sizeof(int), SEEK_SET);

    number = 200;
    fwrite(&number, sizeof(number), 1, fp);

    fclose(fp);

    /*
        Reading again after update.
    */
    fp = fopen("SampleBinary.TXT", "rb");

    if (fp == NULL) {
        printf("File could not be opened after update.\n");
        return 1;
    }

    printf("\nReading file after update using rb+:\n\n");

    while (fread(&readNumber, sizeof(readNumber), 1, fp) == 1) {
        printf("%d\n", readNumber);
    }

    fclose(fp);

    /*
        "ab+" mode:
        Opens binary file for reading and appending.
        Creates file if it does not exist.
        Writing always happens at the end.
    */
    fp = fopen("SampleBinary.TXT", "ab+");

    if (fp == NULL) {
        printf("File could not be opened in ab+ mode.\n");
        return 1;
    }

    number = 60;
    fwrite(&number, sizeof(number), 1, fp);

    /*
        In append mode, after writing, move pointer to beginning
        before reading.
    */
    rewind(fp);

    printf("\nReading file using ab+ mode:\n\n");

    while (fread(&readNumber, sizeof(readNumber), 1, fp) == 1) {
        printf("%d\n", readNumber);
    }

    fclose(fp);

    /*
        "wb+" mode:
        Opens binary file for reading and writing.
        Creates file if it does not exist.
        Deletes old content if file already exists.
    */
    fp = fopen("SampleBinary.TXT", "wb+");

    if (fp == NULL) {
        printf("File could not be opened in wb+ mode.\n");
        return 1;
    }

    number = 100;
    fwrite(&number, sizeof(number), 1, fp);

    number = 200;
    fwrite(&number, sizeof(number), 1, fp);

    number = 300;
    fwrite(&number, sizeof(number), 1, fp);

    /*
        After writing, file pointer is at the end.
        rewind brings it back to the beginning for reading.
    */
    rewind(fp);

    printf("\nReading file using wb+ mode:\n\n");

    while (fread(&readNumber, sizeof(readNumber), 1, fp) == 1) {
        printf("%d\n", readNumber);
    }

    fclose(fp);

    /*
        Reading binary file character by character.
        This shows that a binary file is stored as bytes.
    */
    fp = fopen("SampleBinary.TXT", "rb");

    if (fp == NULL) {
        printf("File could not be opened for byte reading.\n");
        return 1;
    }

    printf("\nReading binary file byte by byte:\n\n");

    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    fclose(fp);

    printf("\n\nAll binary file opening modes used successfully.\n");

    return 0;
}