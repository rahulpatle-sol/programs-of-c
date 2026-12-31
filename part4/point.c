#include <stdio.h>
#include <stdlib.h>
int main(){
//  poineter expalain 
int x=10;
int *y=&x;
printf("value of x is %d\n",x);
printf("value of x is %d\n",*y);
//  pointer take the ref only 
//  null  pointer
int *ptr=NULL;
printf("value of ptr is %p\n",ptr);

//  double pointer 
int **ptr2=&y;
printf("value of ptr2 is %p\n",ptr2);
//  pointer to pointer
int ***ptr3=&ptr2;
printf("value of ptr3 is %p\n",ptr3);
//  pointer arithmetic
int arr[5]={1,2,3,4,5};
int *p=arr;
printf("value of p is %p\n",p);
//  add some value to pointer
p=p+2;
printf("value of p is %p\n",p);
//  eroor
int *ptr4=NULL;
printf("value of ptr4 is %p\n",ptr4);

return 0;


}