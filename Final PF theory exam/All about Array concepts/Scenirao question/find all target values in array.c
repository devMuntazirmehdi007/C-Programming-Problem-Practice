#include<stdio.h>
#include<ctype.h>
#include<string.h>

int findpair(int arr[],int size,int target)
{
    int left=0,count=0;
    int  right=size-1;
    int sum=0;
     

      while(left<right)
      {
        sum=arr[left]+arr[right];
        if(sum==target)
        {
         count ++;
         printf("Pair found:%d times\t",count);
         printf("%d , %d\n",arr[left],arr[right]);
         left++;
         right--;
        }
        else if(sum>target)
        {
            right--;
        }
        else if(sum<target)
        {
            left++;
        }
      }
     

    
   

    return count;
}

int main()
{
   int arr[]={1,4,5,6,7,8,9,10,11};
   int target=11;
   

   findpair(arr,9,target);

   
}