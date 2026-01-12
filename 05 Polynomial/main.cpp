#include <stdio.h>

using namespace std;

struct Term {
    int coeff;
    int exp;
};

struct Poly {
    int n;
    struct Term *t;
};

int pow(int x, int y) {
    int result = x;
    for (int i = 0; i < y; i++) {
        result *= x;
    };
    return result;
};

int evaluate(struct Poly P, int x) {
    int sum = 0;
    for (int i = 0; i < P.n; i++) {
        sum += P.t[i].coeff * pow(x, P.t[i].exp);
    }
};

int add(struct Poly p1, struct Poly p2) {
    int i = 0, j = 0, k = 0;
    struct Poly p3;
    while (i < p1.n && j < p2.n) {
        if (p1.t[i].exp > p2.t[j].exp)
            p3.t[k++] = p1.t[i++];
        else if (p2.t[j].exp > p1.t[i].exp) 
            p3.t[k++] = p2.t[j++];
        else {
            p3.t[k].exp = p1.t[i].exp;
            p3.t[k++].coeff = p1.t[i++].coeff + p2.t[j++].coeff;

        }
        
    }
}

int main() {
    struct Poly P;
    printf("No. of non-zero terms ");
    scanf("%d", &P.n);
    P.t = new Term[P.n];

    printf("Enter polynomial terms");
    for (int i = 0; i < P.n; i++) {
        printf("Term no %d", i + 1);
        scanf("%d%d", &P.t[i].coeff, &P.t[i].exp);
    }

}