//passing_2d_array_into_function

#include<stdio.h>

void printarr(int arry[][4])
{
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<4;j++)
        {
            printf("%d\t",arry[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    
    int arr[][4]= {{1,2,3,4},{5,6,7,8}} ;
    printarr(arr);
    
    return 0;
}
