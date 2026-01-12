#include <stdio.h>

double e(int x, int n) {
    static double p = 1, f = 1;
    double r;
    if (n == 0) {
        return 1;
    } 
    r = e(x, n-1);
    p = p * x;
    f = f * n;
    return r + p/f;
    
};

// Using Horner's rule
double he(int x, int n) {
    static double s;
    if (n == 0) {
        return s;  
    };
    s = 1 + x*s/n;
    return he(x, n-1);
};

// loop
double le(int x, int n) {
    double s = 1;
    int i;
    double num = 1;
    double den = 1;

    for (i = 1; i<=n; i++) {
        num *= x;
        den *= i;
        s += num/den;
    };
    return s;
};

int main() {
    printf("%lf \n", e(4, 100));
    printf("%lf \n", he(4, 100));
    printf("%lf \n", le(4, 100));
}