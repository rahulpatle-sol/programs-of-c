#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mult(int a, int b) {
    return a * b;
}

int div_int(int a, int b) {
    if (b == 0) {
        return 0; // guard against division by zero
    }
    return a / b;
}

void calc(void) {
    int sum = add(12, 12);
    printf("sum: %d\n", sum);
    printf("sub: %d\n", sub(12, 5));
    printf("mult: %d\n", mult(12, 3));
    printf("div: %d\n", div_int(12, 4));
}

// 1. No args, no return
void meta(void) {
    printf("hello ji namaste\n");
}

// 2. Args, returns value
int min_diff(int a, int d) {
    return a - d;
}

// 3. Args, returns value (comma operator returns the last expression)
char pick_second(char a, char g) {
    char d = (a, g);
    return d;
}

// 4. No args, returns value
int chip(void) {
    int chipScore = 100;
    return chipScore;
}

int main(void) {
    calc();
    calc();
    calc();
    meta();

    printf("min_diff: %d\n", min_diff(20, 7));
    printf("pick_second: %c\n", pick_second('R', 'K'));
    printf("chip: %d\n", chip());

    return 0;
}
