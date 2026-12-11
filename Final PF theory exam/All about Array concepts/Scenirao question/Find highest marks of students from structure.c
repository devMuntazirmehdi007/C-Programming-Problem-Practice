#include<stdio.h>

struct student
{
    char name[30];
    int rollNumber;
    int marks;
}; 

 void higestmarks(struct student s[])
 {

  int Higest=s[0].marks;
  int n=0;
  

     
   for(int i = 1; i < 3; i++)
{
    if(s[i].marks > Higest)
    {
        Higest = s[i].marks;
        n = i;
    }
}

   printf("Higest marks is:%d\n",Higest);
   for(int i=0;i<1;i++)
   {
    printf("Name:%s\n",s[n].name);
    printf("rollNumber:%d\n",s[n].rollNumber);
    printf("Marks:%d",s[n].marks);
   }
  
 }

int main()
{
  struct student s[3];

   for(int i=0;i<3;i++)
   {
    printf("enter the name:");
    scanf("%29s",s[i].name);
    printf("Enter the roll number:");
    scanf("%d",&s[i].rollNumber);
    printf("Enter the marks:");
    scanf("%d",&s[i].marks);
   }
 
   higestmarks(s);
  
}