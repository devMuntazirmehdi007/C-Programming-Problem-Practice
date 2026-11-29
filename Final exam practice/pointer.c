#include <stdio.h>
int main()
{

//     // simple pointer use 
//   int a=3;
//   int *p=&a;
//   *p=10;
//   printf("Adress of a is:%p \n value of a is :%d",p,*p);


//   // Pointer use in the 1D ARRAY

//  int arr[]={2,4,6,8};
//  int *arry=arr;
//  printf("\n\n");



//  printf("Adress of index arr[0]:%p\nValue at index arr[0]:%d\n\n",arry,*arry);
//  printf("Adress of index arr[1]:%p\nValue at index arr[1]:%d\n\n",(arry+1),*(arry+1));
//  printf("Adress of index arr[2]:%p\nValue at index arr[2]:%d\n\n",(arry+2),*(arry+2));
//  printf("Adress of index arr[3]:%p\nValue at index arr[3]:%d\n\n",(arry+3),*(arry+3));

//  // POINTER WITH 1D ARRAY AND SINGLE LOOP

//  for(int i=0;i<4;i++)
//  {
//     printf("Adress at index[%d]:%p and Value is[%d]\n\n",i,(arry+i),*(arry+i));
//  }

 // POINTER WITH 2D ARRAY 

 int ar2D[2][4]=
 {
  {5,10,15,20},
  {100,200,300,400}
 
};

int (*ptr)[4]=ar2D;

printf("ADress at index[0][0]:[%p]\n\n\n",*((ptr+1)+1));

for(int i=0;i<2;i++)
{
    for(int j=0;j<4;j++)
    {
        printf("Adress at index[%d][%d] is [%p]\n",i,j,*((ptr+i)+j));
        printf("Value at index[%d][%d] is [%d]\n\n",i,j,*(*(ptr+i)+j));
        
    }
    printf("\n\n");
}



}