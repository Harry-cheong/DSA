// Only store the non-zero elements
#include <stdio.h>
#include <stdlib.h>

struct Matrix {
    int *A;
    int n;
};

void set(struct Matrix *m, int i, int j, int x) {
	if (i >= j) {
        m->A[i*(i-1)/2+j-1]=x;
    }
}

int get(struct Matrix m, int i, int j) {
	if (i >= j)
		return m.A[i*(i-1)/2+j-1];
    return 0;
}

void Display(struct Matrix m) {
    for (int i = 1; i <= m.n; i++) {
        for (int j = 1; j <= m.n; j++) {
            printf("%d ", get(m, i, j));
        }
        printf("\n");
    }
}
int main() {
    struct Matrix m;
    int i, j, x;

    printf("Enter Dimension");
    scanf("%d", &m.n);
    m.A = (int *)malloc(m.n*(m.n+1)/2*sizeof(int));

    printf("enter all elements");

    for (i = 1; i<=m.n;i++) {
        for (j = 1; j <=m.n;j++) {
            scanf("%d", &x);
            set(&m, i, j, x);
        }
    }
    printf("\n\n");
    Display(m);

    return 0;
}