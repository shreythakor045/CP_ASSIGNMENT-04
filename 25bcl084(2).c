#include <stdio.h>

void main() {
    int p[4][4], arr[16], i, j, k=0, temp;

    printf("Enter 4x4 matrix elements:\n");
    for(i=0;i<4;i++)
        for(j=0;j<4;j++)
            scanf("%d",&p[i][j]);

    for(i=0;i<4;i++)
        for(j=0;j<4;j++)
            arr[k++] = p[i][j];

    for(i=0;i<16;i++)
        for(j=i+1;j<16;j++)
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }

    printf("\nSorted array:\n");
    for(i=0;i<16;i++)
        printf("%d ", arr[i]);

    
}