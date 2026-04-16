#include <stdio.h>

int main() {
    FILE *src_file, *dest_file;
    char buffer;

    src_file = fopen("source.txt", "r");

    if (src_file == NULL) {
        printf("Error: Source file not found!\n");
        return 1;
    }

    dest_file = fopen("target.txt", "w");

    while ((buffer = fgetc(src_file)) != EOF) {
        fputc(buffer, dest_file);
    }

    printf("File copied successfully!\n");

    fclose(src_file);
    fclose(dest_file);

    return 0;
}
