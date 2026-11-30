#include <stdio.h>
#include <string.h>

int main()
{
 
   char name[20];
   printf("Enter the name:");
   scanf("%s",&name);

   int namelenght=strlen(name);
   printf("Lenght of name is %d\n",namelenght);



   char name2[20];
   printf("Enter the name2:");
   scanf("%s",&name2);
   printf("Orignal name is %s\n",name);



    strcpy(name,name2);
    printf("cpyied name is %s\n",name);



    char cast[20];
    printf("Enter the caste:");
    scanf("%s",&cast);
    strcat(name,cast);
   printf("Modifyied name is %s\n",name);
  


    if(strcmp(name,name2)>0)
    {
        printf("name is bigger\n");
    }else{
        printf("Name 2 is bigger\n");
    }
   

 
   char search;
   printf("Enter the character for searching in the name:");
   scanf(" %c",&search);


   char *p=strchr(name2,search);

  if(p !=NULL)
  {
    printf("Character found:%s",p);
  }
  else{
    printf("Character %c is not found in [%s]",search,name2);
  }
    return 0;
}