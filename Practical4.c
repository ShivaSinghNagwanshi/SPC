/* Lect. 7-8: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
*/

#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter name: ");
    scanf(" %[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total : %.2f\n", total);
    return 0;
}
