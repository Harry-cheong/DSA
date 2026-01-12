#include <stdio.h>

int fun(int m, int n) {
    if (n == 0) {
        return 1;
    } else {
        return fun(m, n - 1) * m;
    };
};


int pow(int m, int n) {
    if (n == 0) {
        return 1;
    };
    if (n % 2 == 0) {
        return pow(m * m, n/2);
    } else {
        return m * pow(m * m, (n-1)/2);
    }
}

int main() {
    int r;
    r = fun(2, 5);
    printf("%d", r);

    r = pow(2, 5);
    printf("%d", r);
}