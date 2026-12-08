#include<stdio.h>

int main()
{
    int arr[3][3]=
    {
      {1,2,3},
      {4,5,6},
      {7,8,9}
    };

    int RowSum=0;
    int ColSum=0;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            RowSum+=arr[i][j];
            ColSum+=arr[j][i];
        }
    }

    printf("RowSum:%d\n",RowSum);
    printf("ColSum:%d",ColSum);


    // for(int i=0;j<3;i++)
}