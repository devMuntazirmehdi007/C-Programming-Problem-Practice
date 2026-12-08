#include <stdio.h>
int main()
{
    int array[]={2,5,2,7,5,12,7};
    int dupliacte[8];
    int m=0;
    
    for(int i=0;i<7;i++)
    {
        // for(int j=i+1;j<8;j++)
        // {
          if(array[i]==12)
          {
            dupliacte[i]==array[i];
            m++;
          }
        // }
    }
    for(int i=0;i<m;i++)
    {
        printf("12 comes %d time in array:\n",m);
    }
}