#include <stdio.h>

int fact(int n) {
    if (n == 0) {
        return 1;
    } else {
        return fact(n-1) * n;
    }
}

int C(int n, int r) {
    int t1, t2, t3;
    t1 = fact(n);
    t2 = fact(r);
    t3 = fact(n-1);

    return t1/(t2*t3);
}

// using Pascal triangle
int rC(int n, int r) {
    if (r == 0 || n == r) {
        return 1;
    } 
    return rC(n-1, r-1) + rC(n-1, r);
}


int main() {
    printf("%d", rC(10, 6));
}