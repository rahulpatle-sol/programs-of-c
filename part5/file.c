//  this c source source code contains the file hand;ling


#include <stdio.h>

int main (){


//  file operatins
FILE *fp=fopen("data.txt","w");
if (fp==NULL){
    return 1;

}
fprintf(fp,"rahul is teaching the c programs\n");
fclose(fp);
fp=fopen("data.txt","r");
if (fp==NULL) return 1;
char line[10];
while(fgets(line,sizeof line,fp))
    printf("%s",line);
fclose(fp);
return 0;
//  debuging
// poinet
// mmaloc free
// dag,iong poin
//  free karn ahgi
// free mem dont ref to any thing






}
