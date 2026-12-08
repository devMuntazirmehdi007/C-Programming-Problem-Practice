#include<stdio.h>

 int sums(int n)
 {
    int sum=0;
    if(n==1)
    {
        return 1;
    }
    
    sum =n+sums(n-1);

    return sum;
    
 }

int main()
{
 int arraysum=0;

 int array[]={1,2,3,4,6,7,8,9,10};

 for(int i=0;i<9;i++)
 {
   arraysum+=array[i];
 }
 int actuallSum=sums(10);
 
 int missing=actuallSum-arraysum;

 printf("Missing no:%d",missing);

}