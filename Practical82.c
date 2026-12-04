/* Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

- A single line of text.

Output Format

- Four lines, exactly in this form:
- Vowels: <count>
- Consonants: <count>
- Digits: <count>
- Spaces: <count>

Constraints

- 1 ≤ length of line ≤ 200

Sample Input

Hello World 2026

Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>
/* Include other headers as needed */
int main()
{
    char string[200];
    int d = 0,v=0,c=0,s=0;
    fgets(string,sizeof(string),stdin);
    int size = strlen(string);
    for (int i =0;i<size;i++){
        char ch = tolower(string[i]);
    if(isdigit(ch)){
        d++;
    }else if (ch == ' '){
       s++;
       }else if (isalpha(ch)){
        if(ch == 'a' || ch == 'i' || ch == 'o' || ch == 'e' || ch == 'u'){
            v++;
        }else{
            c++;
        }}
    }
    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d", v,c,d,s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
