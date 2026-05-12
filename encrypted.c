#include <stdio.h>
#include <stdlib.h>
void processFile(const char *inputFile, const char *outputFile, char key) {
    FILE *in = fopen(inputFile, "rb");
    FILE *out = fopen(outputFile, "wb");
    if (in == NULL || out == NULL) {
        printf("Error opening file.\n");
        return;
    }
    char ch;
    while ((ch = fgetc(in)) != EOF) {
        fputc(ch ^ key, out);
    }
    fclose(in);
    fclose(out);
    printf("Operation completed successfully.\n");
}
int main() {
    int choice;
    char inputFile[100], outputFile[100];
    char key;
    printf("1. Encrypt File\n");
    printf("2. Decrypt File\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("Enter input file name: ");
    scanf("%s", inputFile);
    printf("Enter output file name: ");
    scanf("%s", outputFile);
    printf("Enter encryption key (single character): ");
    scanf(" %c", &key);
    switch (choice) {
        case 1:
            processFile(inputFile, outputFile, key);
            printf("File encrypted.\n");
            break;
        case 2:
            processFile(inputFile, outputFile, key);
            printf("File decrypted.\n");
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}