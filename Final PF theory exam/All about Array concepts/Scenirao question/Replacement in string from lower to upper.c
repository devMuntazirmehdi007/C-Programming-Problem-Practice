#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main()
{
    char word[30];
    printf("Enter the word:");
    scanf("%29s",word);
    int count=0;
    int len=strlen(word);
    
    for(int i=0;i<len;i++)
    {
        if(word[i]=='a')
        {
            word[i]=toupper(word[i]);
            count++;
        }
    }

    printf("After modifying:%s\n",word);
    printf("Replacement:%d",count);
}