/* Lect. 59-60: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
*/

#include <stdio.h>
#include <string.h>

void reverseStr(char s[])
{
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char s1[200], s2[200], temp[200];
    int choice;

    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Length of s1 = %zu, s2 = %zu\n", strlen(s1), strlen(s2));
                break;
            case 2:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated: %s\n", temp);
                break;
            case 3:
                strcpy(temp, s2);
                printf("Copied s2 into temp: %s\n", temp);
                break;
            case 4:
                printf("strcmp(s1, s2) = %d\n", strcmp(s1, s2));
                break;
            case 5:
                strcpy(temp, s1);
                reverseStr(temp);
                printf("Reversed s1: %s\n", temp);
                break;
            case 6:
                printf("Exiting.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 6);

    return 0;
}
