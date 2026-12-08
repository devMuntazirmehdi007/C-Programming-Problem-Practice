#include <stdio.h>
int main()
{
    int array[]={4,9,17,28,3,7,8,0};
    int longest[2],smallest[2];

    for(int i=0;i<8;i++)
    {
        for(int j=0;j<2;j++)
        {
            if(array[i]>longest[j])
            {
                longest[j]=array[i];
                // j++;
            }
        }
    }

    
    for(int i=0;i<8;i++)
    {
        for(int j=0;j<2;j++)
        {
            if(array[i]<smallest[j])
            {
                smallest[j]=array[i];
            }
        }
    }

    for(int i=0;i<2;i++)
    {
        printf("%d\t",smallest[i]);

    }
       for(int i=0;i<2;i++)
    {
        printf("%d\t",longest[i]);

    }
}
