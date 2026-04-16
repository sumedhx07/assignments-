#include <stdio.h>
#include <math.h>

#define LIMIT 10

void addMatrix(int mat1[LIMIT][LIMIT], int mat2[LIMIT][LIMIT], int rows, int cols) {
    int resMat[LIMIT][LIMIT];

    printf("\nResultant Matrix (Addition):\n");
    for(int idx=0; idx<rows; idx++) {
        for(int jdx=0; jdx<cols; jdx++) {
            resMat[idx][jdx] = mat1[idx][jdx] + mat2[idx][jdx];
            printf("%d ", resMat[idx][jdx]);
        }
        printf("\n");
    }
}

void saddlePoint(int mat[LIMIT][LIMIT], int rows, int cols) {
    int isFound = 0;

    for(int idx=0; idx<rows; idx++) {
        int minVal = mat[idx][0], colIdx = 0;

        for(int jdx=1; jdx<cols; jdx++) {
            if(mat[idx][jdx] < minVal) {
                minVal = mat[idx][jdx];
                colIdx = jdx;
            }
        }

        int kdx;
        for(kdx=0; kdx<rows; kdx++) {
            if(mat[kdx][colIdx] > minVal)
                break;
        }

        if(kdx == rows) {
            printf("\nSaddle Point: %d\n", minVal);
            isFound = 1;
        }
    }

    if(!isFound)
        printf("\nNo Saddle Point found\n");
}

void inverseMatrix(int mat[2][2]) {
    float determinant;

    determinant = mat[0][0]*mat[1][1] - mat[0][1]*mat[1][0];

    if(determinant == 0) {
        printf("\nInverse does not exist\n");
        return;
    }

    printf("\nInverse Matrix:\n");
    printf("%f %f\n", mat[1][1]/determinant, -mat[0][1]/determinant);
    printf("%f %f\n", -mat[1][0]/determinant, mat[0][0]/determinant);
}

void magicSquare(int mat[LIMIT][LIMIT], int size) {
    int targetSum = 0, isMagic = 1;

    for(int jdx=0; jdx<size; jdx++)
        targetSum += mat[0][jdx];

    for(int idx=1; idx<size; idx++) {
        int rowSum = 0;
        for(int jdx=0; jdx<size; jdx++)
            rowSum += mat[idx][jdx];

        if(rowSum != targetSum) isMagic = 0;
    }

    for(int jdx=0; jdx<size; jdx++) {
        int colSum = 0;
        for(int idx=0; idx<size; idx++)
            colSum += mat[idx][jdx];

        if(colSum != targetSum) isMagic = 0;
    }

    int diag1=0, diag2=0;
    for(int idx=0; idx<size; idx++) {
        diag1 += mat[idx][idx];
        diag2 += mat[idx][size-idx-1];
    }

    if(diag1 != targetSum || diag2 != targetSum)
        isMagic = 0;

    if(isMagic)
        printf("\nIt is a Magic Square\n");
    else
        printf("\nNot a Magic Square\n");
}

int main() {
    int opt;
    int m1[LIMIT][LIMIT], m2[LIMIT][LIMIT];
    int r, c, s;

    printf("\n1. Addition of Matrices");
    printf("\n2. Saddle Point");
    printf("\n3. Inverse of Matrix (2x2)");
    printf("\n4. Magic Square");
    printf("\nEnter your choice: ");
    scanf("%d", &opt);

    switch(opt) {

        case 1:
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);

            printf("Enter Matrix A:\n");
            for(int idx=0; idx<r; idx++)
                for(int jdx=0; jdx<c; jdx++)
                    scanf("%d", &m1[idx][jdx]);

            printf("Enter Matrix B:\n");
            for(int idx=0; idx<r; idx++)
                for(int jdx=0; jdx<c; jdx++)
                    scanf("%d", &m2[idx][jdx]);

            addMatrix(m1, m2, r, c);
            break;

        case 2:
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);

            printf("Enter Matrix:\n");
            for(int idx=0; idx<r; idx++)
                for(int jdx=0; jdx<c; jdx++)
                    scanf("%d", &m1[idx][jdx]);

            saddlePoint(m1, r, c);
            break;

        case 3: {
            int invMat[2][2];
            printf("Enter 2x2 Matrix:\n");
            for(int idx=0; idx<2; idx++)
                for(int jdx=0; jdx<2; jdx++)
                    scanf("%d", &invMat[idx][jdx]);

            inverseMatrix(invMat);
            break;
        }

        case 4:
            printf("Enter order of square matrix: ");
            scanf("%d", &s);

            printf("Enter Matrix:\n");
            for(int idx=0; idx<s; idx++)
                for(int jdx=0; jdx<s; jdx++)
                    scanf("%d", &m1[idx][jdx]);

            magicSquare(m1, s);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
