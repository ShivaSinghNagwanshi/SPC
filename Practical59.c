/* Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

- Problems solved: an integer from 0 to 5.
- Total completion time: a positive integer in minutes.
- Penalty count: a non-negative integer.

Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int s, t, p;
    scanf("%d %d %d", &s, &t, &p);
    if (s >=0 && s <=5 && t > 0 && p >=0){
    switch(s){
        case 5:
            {
                if (t <=90 && p == 0){
                    printf("Direct finalist");
                }
                else {
printf("Qualified");}
                break;
            }
        case 4:{
            if (t <=120 && p <=2){printf("Qualified");}else{printf("Waitlisted");}break;
        }
        case 3:
            {
                if (p == 0){printf("Waitlisted");}else{printf("Not qualified");}break;
            }
        case 0:
        case 1:
        case 2:
            {
               printf("Not qualified");
                break;
            }
        default:
            printf("Invalid input");
    }}
    else {printf("Invalid input");}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
