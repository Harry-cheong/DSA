#include <stdio.h>

int fact(int n) {
    if (n == 0) {
        return 1;
    } else {
        return fact(n-1) * n;
    }
}

int Ifact(int n) {
    int r = 1;
    for (int i = 1; i < n + 1; i++) {
        r = r * i;
    };
    return r;
}

int main() {
    int r;
    r = fact(5);
    printf("%d ", r);

    r = Ifact(5);
    printf("%d ", r);
}