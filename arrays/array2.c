#include <stdio.h>

int main() {
    int matrix[3][5];
    int i, j;
    int zero_count = 0;
    printf("Enter 15 elements for 3x5 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 5; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 5; j++) {
            if(matrix[i][j] == 0) {
                zero_count++;
            }
        }
    }
    printf("Number of zeros in the matrix = %d\n", zero_count);

    return 0;
}



