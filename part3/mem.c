

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main (){

int *p=malloc(sizeof(int));//  mem access
//  cjeck the mem is allcated
printf("%d\n",*p);
if (p==NULL){
    printf("memory  not allocated");
    return 1;

}
// mem data put

*p=23677;
printf("%d\n",*p);
// free up the mem
free(p);
p==NULL;
//  calloc
//  000


int *r=calloc(5,sizeof(int));
if (p==NULL){
    return 1;

}
//  put the data
printf("%d\n",*p);
p[0]=56;
p[1]=6;
p[2]=67;
p[2]=76;
// for lop  '
for (int i=0;i<5;i++){
    printf("%d\n",p[i]);

}
free(p);
p=NULL;

return 0;


}
