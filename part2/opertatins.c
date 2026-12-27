 #include <stdio.h>
 int main(){

 //  this source file contins the op in c

 // arithimatic
 int a=23;
 int b=34;
 //  add
 int sum;
 sum=a+b;
 printf("the sum of a , is sum:%d",sum);

// sub
int sub;
sub =a-b;
 printf("the sum of a , is sub:%d",sub);

//  multioplication
int mult;
mult=a*b;
 printf("the sum of a , is mul:%d",mult);
//
//division
double div = (double)a / b; // or: double div = (double)a / (double)b;
printf("div: %f\n", div);

// assingment operators

int but=56; //  i have assing the value 56  into the vaiable but
//  update the value
but +=45;
but -=45;
but *=23;



//  increment &  decremnet
// 2 typs of all that
// pre

int i=89;
int t=i++;
int d=++i;

printf("t=%d, d=%d, i=%d\n", t, d, i); // t=89, d=91, i=91

// re.ational and logical


int y = 10, z = 20;

    printf("%d\n", y == z); // 0 //  chmaprison

    printf("%d\n", y!= z); // 1
    printf("%d\n", y < z);  // 1

    if (a < b) {
        printf("a is smaller\n");
    }
// bitwise operatib

unsigned int h = 5; // 0101
    unsigned int j = 3; // 0011


    printf("a & b  = %u\n", h & j);  // 1  (0001)
    printf("a | b  = %u\n",  h| j);  // 7  (0111)
    printf("a ^ b  = %u\n", h ^ );  // 6  (0110)
    printf("a << 1 = %u\n", h << 1); // 10 (1010)
    printf("a >> 1 = %u\n", h >> 1); // 2  (0010)



 }
