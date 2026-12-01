#include <stdio.h>
#include <stdlib.h>

int main() {
    // Fixed Size Array
    int A[5];
    int i;

    for (i = 0; i<5; i++) {
        printf("%u \n", &A[i]);
    };

    // Resize Array
    int *p, *q;
    p = (int *)malloc(5*sizeof(int));
    p[0] = 3; p[1] = 5; p[2] = 7; p[3] = 9; p[4] = 11;
    q = (int *)malloc(10*sizeof(int));

    for (i = 0; i<5; i++) {
        q[i] = p[i];
    };

    free(p);
    p = q;
    q = NULL;
    printf("%d", p[4]);
}