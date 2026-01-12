#include <stdio.h>

int fib(int n) {
	int t0 = 0, t1 = 1, s, i;
	if (n<=1) {
		return n;
	};
	for (int i = 2; i <= n; i++) {
		s = t0 + t1;
		t0 = t1;
		t1 = s;
	};
	return s;
}


int rfib(int n) {
	if (n<=1) {
		return n;
	};
	return fib(n-2) + fib(n-1);
}

int F[100];

int mfib(int n) {
	if (n<=1) {
		F[n] = n;
		return n;
	} else {
		if (F[n-2] == 0) {
            F[n-2] = mfib(n-2);
        }
        if (F[n-1] == 0) {
            F[n-1] = mfib(n-1);
        }
        return F[n-2] + F[n-1];
    }
}

int main() {
    printf("%d \n", fib(10));
    printf("%d \n", rfib(10));
    printf("%d", mfib(10));
}