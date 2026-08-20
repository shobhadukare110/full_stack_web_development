#include<stdio.h>
#include<stdlib.h>
int main()
{
   int arr[5]={10,20,40,50};
   int size=5;
   int lr=0,up=4,f=0,mid,element;
   //int size =5;
   printf("Enter searching Items:");
   scanf("%d",&element);

   while(lr<=up)//  0<4 3<=4 4<=4
   {
      //mid=lr+(up-lr)/2;
      mid=(lr+up)/2;
      if(arr[mid]==element)
      {
         f=1;
         break;
      }
      if(arr[mid]<element)
      {
         lr=mid+1;

      }
      else//30>20
      {
         up=mid-1;
      }
   }
   if(f==1)
   {
      printf("element found at %d",mid);
      return 0;
   }
   else{
      printf("element is not found");
   }
   return 0;
}