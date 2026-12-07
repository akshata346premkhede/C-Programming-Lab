#include <stdio.h>
int main() {
    int m, n;


    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);
 int matrix[m][n]; int isLowerTriangular = 1;
    printf("Enter elements of matrix:\n");

    for (int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            scanf("%d", &matrix[i][j]);
        if(j>i && matrix[i][j] !=0) {
    isLowerTriangular = 0; } }
        }
    if (m != n) {
        printf("Matrix must be square matrix\n");
    return 0;
        }
        if(isLowerTriangular) {
            printf("Lower triangular matrix\n");

                }else{
            printf("Not a lower triangular matrix\n");
        }


    return 0;
}
