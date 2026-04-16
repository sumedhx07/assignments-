
#include <stdio.h>
#include <string.h>

int main() {
    char text1[100], text2[100], output[100];
    int opt;

    printf("Enter first string: ");
    scanf("%s", text1);

    printf("Enter second string: ");
    scanf("%s", text2);

    do {
        printf("\n--- STRING OPERATIONS MENU ---\n");
        printf("1. Length of string\n");
        printf("2. Copy string\n");
        printf("3. Concatenate strings\n");
        printf("4. Compare strings\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &opt);

        switch(opt) {

            case 1:
                printf("Length of first string: %lu\n", strlen(text1));
                break;

            case 2:
                strcpy(output, text1);
                printf("Copied string: %s\n", output);
                break;

            case 3:
                strcpy(output, text1);
                strcat(output, text2);
                printf("Concatenated string: %s\n", output);
                break;

            case 4:
                if(strcmp(text1, text2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(opt != 5);

    return 0;
}
