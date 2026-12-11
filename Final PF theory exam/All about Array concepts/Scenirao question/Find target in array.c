#include<stdio.h>
#include<ctype.h>
#include<string.h>

int findpair(int arr[],int size,int target)
{
    int left=0;
    int  right=size;
    int sum;
     

      while(left<right)
      {
          sum=arr[left]+arr[right];
         if(sum==target){
           printf("Pair found at index[%d] and index[%d]:\n",left,right);
           printf("%d,%d",arr[left],arr[right]);
            return 1;
          }
           else 
            if(sum>target)
             {
              right--;
             } else if(sum<target)
            {
              left++;
            }
      }
   
    
   

    return 0;
}

int main()
{
   int arr[]={3,5,8,10,15,21,25,29};
   int target=31;
   

   findpair(arr,8,target);

   
}