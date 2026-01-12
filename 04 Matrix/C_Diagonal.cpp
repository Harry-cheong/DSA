// Only store the non-zero elements
#include <stdio.h>

struct Matrix {
    int A[10];
    int n;
};

void set(struct Matrix *m, int i, int j, int x) {
	if (i == j) 
		m->A[i - 1] = x;
}

int get(struct Matrix m, int i, int j) {
	if (i == j)
		return m.A[i - 1];
    return 0;
}

void Display(struct Matrix m) {
    for (int i = 1; i < m.n + 1; i++) {
        for (int j = 1; j < m.n + 1; j++) {
            printf("%d ", get(m, i, j));
        }
        printf("\n");
    }
}
int main() {
    struct Matrix m;
    m.n = 2;
    set(&m, 1, 1, 5);
    set(&m, 2, 2, 5);
    Display(m);
}