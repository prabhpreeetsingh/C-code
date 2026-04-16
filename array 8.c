#include <stdio.h>
int main(int argc, char const *argv[])
{
    int row,col,i,j;
    printf("Enter elements of row: ");
    scanf("%d",&row);
    printf("Enter elements of column: ");
    scanf("%d",&col);
    
    int a[row][col],Transpose[col][row];
    
    printf("Enter matrix elements:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }
    
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            /* code */
            Transpose[j][i] = a[i][j];
        }
        
    }
    
    
    printf("Transpose of matrix:\n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d ",Transpose[i][j]);
            // printf("row: %d",row);
        }
        printf("\n");
        
    }
    


    return 0;
}
