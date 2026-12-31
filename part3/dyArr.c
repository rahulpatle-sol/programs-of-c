#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;
    int *arr = malloc(n * sizeof(int));     // 5 ki jagah
    if (!arr) return 1;

    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;                     // 1 se 5
    }

    int *temp = realloc(arr, 10 * sizeof(int));   // 10 ki jagah
    if (!temp) {
        free(arr);
        return 1;
    }
    arr = temp;

    for (int i = 5; i < 10; i++) {
        arr[i] = i + 1;                     // 6 se 10
    }

    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);              // print loop se
    }

    free(arr);
    //  multidimentonal


    int m[2][3] = { {1, 2, 3}, {4, 5, 6} };

    for (int i = 0; i < 2; i++) {          // rows
        for (int j = 0; j < 3; j++) {      // columns
            printf("%d ", m[i][j]);
        }
        printf("\n");}


        int r = 2, c = 3;
int *a = malloc(r * c * sizeof *a);
if (a == NULL) return 1;

    return 0;
}
