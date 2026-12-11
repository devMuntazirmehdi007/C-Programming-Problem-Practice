#include <stdio.h>
#include<string.h>
#include<ctype.h>

#define maxLength 36

void MatchName(char name[],char name2[])
{
    char cpy1[maxLength],cpy2[maxLength];

    int reamaining1;
    int reamaining2;

    strcpy(cpy1,name);
    strcpy(cpy2,name2);
    
    int len1=strlen(cpy1);
    int len2=strlen(cpy2);
    reamaining1=len1;
    reamaining2=len2;
   for(int i=0;i<len1;i++)
   {
    for(int j=0;j<len2;j++)
    {
       cpy1[i]= tolower(cpy1[i]);
       cpy2[j]= tolower(cpy2[j]);

        if(cpy1[i]==cpy2[j] )
        {
         printf("%c Matched:\n",cpy2[j]);
         reamaining1--;
         reamaining2--;
          cpy2[j]='*';
          break;
        }
    }

   }

  

   printf("Lenght of name 1:%d\n",len1);
   printf("Lenght of name 2:%d\n",len2);
   printf("Reamining in 1:%d\n",reamaining1);
   printf("Reamining in 2:%d\n",reamaining2);
   
    if(reamaining1%2==0 && reamaining2%2==0)
   {
    printf("Name are compitable\n");
   } else{
    printf("Names are not compitable");
   }
    
}

int main()
{

  char name1[maxLength],name2[maxLength];  
  printf("Enter the name:");
  scanf("%35s",name1);
  printf("Enter the name2:");
  scanf("%35s",name2);

  MatchName(name1,name2);
  return 0;
  

}