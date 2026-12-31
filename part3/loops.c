#include <stdio.h>

int main(void) {
    // 1. for loop: print first character of name
    char name = 'R';
    for (int i = 0; i <= 6; i++) {
        printf("my name f char is %c\n", name);
    }

    // 2. while loop: counter from 0 to 10
    int counter = 0;
    while (counter <= 10) {
        printf("counter is %d\n", counter);
        counter++;
    }

    // 3. do-while loop: marks from 1 to 90
    int marks = 1;
    do {
        printf("marks is the :%d\n", marks);
        marks++;
    } while (marks <= 90);

    // 4. nested for loop: 100 x 100 = 10,000 iterations
    for (int i = 1; i <= 100; i++) {
        for (int j = 1; j <= 100; j++) {
            printf("outer=%d, inner=%d\n", i, j);
        }
    }

    return 0;
}
