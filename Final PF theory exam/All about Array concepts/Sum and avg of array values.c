#include<stdio.h>

int main()
{
    int array[8];
int sum=0;
float avg=0;
printf("enter the no");
for(int i=0;i<8;i++)
{
scanf("%d",&array[i]);
sum +=array[i];
}

avg=sum/8 ;

printf("Sum:%d\n",sum);
printf("avg:.%f",avg);
}