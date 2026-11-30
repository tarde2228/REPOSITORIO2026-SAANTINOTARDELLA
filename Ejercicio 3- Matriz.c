#include <stdio.h>

int main() {

    int AND[4][3];
    int OR[4][3];
    int XOR[4][3];
    int NAND[4][3];

    int A, B;

    for(int i = 0; i < 4; i++) {

        printf("\nIngrese los valores de A y B (0 o 1): ");
        scanf("%d %d", &A, &B);

        AND[i][0] = A;
        AND[i][1] = B;
        AND[i][2] = A && B;

        OR[i][0] = A;
        OR[i][1] = B;
        OR[i][2] = A || B;

        XOR[i][0] = A;
        XOR[i][1] = B;
        XOR[i][2] = A ^ B;

        NAND[i][0] = A;
        NAND[i][1] = B;
        NAND[i][2] = !(A && B);
    }

    printf("\nTABLA AND\n");
    printf("A  B  S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d  %d  %d\n",
        AND[i][0], AND[i][1], AND[i][2]);
    }

    printf("\nTABLA OR\n");
    printf("A  B  S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d  %d  %d\n",
        OR[i][0], OR[i][1], OR[i][2]);
    }

    printf("\nTABLA XOR\n");
    printf("A  B  S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d  %d  %d\n",
        XOR[i][0], XOR[i][1], XOR[i][2]);
    }

    printf("\nTABLA NAND\n");
    printf("A  B  S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d  %d  %d\n",
        NAND[i][0], NAND[i][1], NAND[i][2]);
    }

    return 0;
}
