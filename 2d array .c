#include<stdio.h>
int main() {
    int row, col;
    printf("Enter rows: ");
    scanf("%d", &row);
    printf("Enter columns: ");
    scanf("%d", &col);

    int a[row][col];
    printf("Enter %d elements:\n", row*col);
    for(int i=0; i<row; i++)
	{
        for(int j=0; j<col; j++)
		{
        	scanf("%d", &a[i][j]);
        }
    }

    printf("2D array:\n");
    for(int i=0; i<row; i++) 
	{
        for(int j=0; j<col; j++) 
		{
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}