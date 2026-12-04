/* Lect. 57-58: Implement in C to store the information of five employees using both concepts i.e., array of structure and array within structure.
*/

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee emp[5];
    for (int i = 0; i < 5; i++) {
        printf("Enter id, name and 3 months salary for employee %d: ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        for (int j = 0; j < 3; j++) {
            total += emp[i].salary[j];
        }
        printf("ID: %d | Name: %s | 3-Month Total: %.2f\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}
