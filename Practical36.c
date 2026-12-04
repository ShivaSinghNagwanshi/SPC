/* Lect. 49-50: Use array concept to find transpose of a Matrix.
*/

#include <stdio.h>

int main()
{
    int r, c;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);

    int arr[r][c], tarr[c][r];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
            tarr[j][i] = arr[i][j];
        }
    }

    printf("Transpose matrix:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d ", tarr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
