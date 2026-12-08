#include<stdio.h>

int main()
{
    int array[]={2,10,4,80,19,1,15,78};

  int largest=0;
  int temp=0;

  for(int i=0;i<8;i++)
  {
    if(array[i]>largest)
    {
        temp=largest;
        largest=array[i];   
    }
    else if(array[i]>temp)
    {
        temp=array[i];
    }
  }

  printf("%d",temp);
}