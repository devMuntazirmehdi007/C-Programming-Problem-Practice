#include<stdio.h>

int main()
{
    int array[]={2,5,12,2,7,5,3,7};
    int duplicate[8];
    int m=0;
    int count=0;

    for(int i=0;i<8;i++)
    {
        for(int j=i+1;j<=7;j++)
        {
            if(array[i]==array[j])
            {
                
                duplicate[m]=array[i];
                count++;
                m++;
            }
        }
    }

    for(int i=0;i<count;i++)
    {
        printf("%d\t",duplicate[i]);
    }

    printf("\nDupliacte values in array comes:%d",count);
}
