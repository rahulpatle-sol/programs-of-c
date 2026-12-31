#include <stdio.h>
#include <stdlib.h>

#include "calc.h"


int main() {
    printf("paji  let mod calc\n ");


int a = 10;
int b = 3;
int sum = add(a, b);
int difference = sub(a, b);
int product = mult(a, b);
int quotient = div(a, b);
int remainder = mod(a, b);
printf("Sum: %d\n", sum);
printf("Difference: %d\n", difference);
printf("Product: %d\n", product);
printf("Quotient: %d\n", quotient);
printf("Remainder: %d\n", remainder);

    return 0;
}
