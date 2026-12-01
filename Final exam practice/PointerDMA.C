#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr , *temp;
    int number,number2;

    printf("Enter the No of Registration:");
    scanf("%d",&number);

    ptr=(int *)malloc(number * sizeof(int));

    if (ptr==NULL)
    {
        printf("memory allocation Failed\n");
        free(ptr);
    }else{
      printf("Memory allocation succsfully\n");
    }

    for(int i=0;i<number;i++)
    {
        printf("Enter the ID of student:");
        scanf("%d",&ptr[i]);
    } 
     
    for (int j = 0; j<number; j++)
    {
        printf("Studetn ID at index[%d] is [%d]\n",j,ptr[j]);
    }
     
    int ture;
    printf("Do you want to more registration number:[Y(1)/N(0)]");
    scanf("%d",&ture); 

    switch (ture)
    {
    case 1:
         printf("Enter the no of more registration:");
         scanf("%d",&number2);
         number2 +=number;
         temp=(int *)realloc(ptr,number2*sizeof(int));
        
           ptr=temp;
         for (int i = number; i < number2; i++)
         {
            printf("Enter the Student ID:");
            scanf("%d",&temp[i]);
         }
         
      

         for (int  i = 0; i <number2; i++)
         {
           printf("Student ID index[%d] is [%d]\n",i,temp[i]);
         }

         free(temp);

         
         

        break;
    
    default:
       printf("Thanks for using us");
        
        break;
    }
    // temp=(int *)realloc(ptr,number2*sizeof(int));
    
}