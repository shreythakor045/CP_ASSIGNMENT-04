#include <stdio.h>

void main() {
    int p[3][3], r[3][3], sum[3][3], sub[3][3], mul[3][3];
    int i, j, k;

    printf("Enter elements of 1st 3x3 matrix:\n");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&p[i][j]);

    printf("Enter elements of 2nd 3x3 matrix:\n");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&r[i][j]);

    for(i=0;i<3;i++)
        for(j=0;j<3;j++){
            sum[i][j] = p[i][j] + r[i][j];
            sub[i][j] = p[i][j] - r[i][j];
        }


    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            mul[i][j] = 0;
            for(k=0;k<3;k++)
                mul[i][j] += p[i][j] * r[j][k];
        }
    }

    printf("\nSum:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++) printf("%d ", sum[i][j]);
        printf("\n");
    }

    printf("\nSubtraction:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++) printf("%d ", sub[i][j]);
        printf("\n");
    }

    printf("\nMultiplication:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++) printf("%d ", mul[i][j]);
        printf("\n");
    }

}