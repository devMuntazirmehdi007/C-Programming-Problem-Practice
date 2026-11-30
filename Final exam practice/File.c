#include<stdio.h>

int main()
{
    FILE *fp;

    fp=fopen("Std_data.txt","w");

   fprintf(fp,"Muntzir\n");
   fprintf(fp,"20\n");
   fprintf(fp,"FAST\n");

   fclose(fp);

   char name[20];
   int age;
   char university[20];

   fp=fopen("Std_data.txt","r");
   fscanf(fp,"%s",name);
   fscanf(fp,"%d",&age);
   fscanf(fp,"%s",university);

   fclose(fp);

   fp=fopen("Std_data.txt","a");

    fprintf(fp,"ALI\n");
   fprintf(fp,"25\n");
   fprintf(fp,"NUST\n");   

    fclose(fp);

   printf("Name is %s\n",name);
   printf("Age is %d\n",age);
   printf("Universiyt is %s\n",university);
}