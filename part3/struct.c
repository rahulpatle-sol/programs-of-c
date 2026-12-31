#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[30];
    int roll_no;
    int marks;
} Student;

int main(void) {
    int size = 0;
    int capacity = 3;
    Student *data = malloc(capacity * sizeof *data);
    if (data == NULL) return 1;

    Student input;
    printf("Enter name, roll no, marks (stop: stop 0 0)\n");

    while (scanf("%29s %d %d", input.name, &input.roll_no, &input.marks) == 3
           && input.marks != 0) {
        if (size == capacity) {
            Student *temp = realloc(data, capacity * 2 * sizeof *data);
            if (temp == NULL) {
                free(data);
                return 1;
            }
            data = temp;
            capacity *= 2;
        }
        data[size] = input;   // student save karo
        size++;
    }

    for (int i = 0; i < size; i++) {
        printf("%s %d %d\n", data[i].name, data[i].roll_no, data[i].marks);
    }

    free(data);
    return 0;
}
