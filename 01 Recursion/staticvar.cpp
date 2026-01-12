#include <stdio.h>

int fun(int n) {
	static int x = 0; // variable x is created once
	if (n>0) { // a variable n is created everytime the function is run
		x++;
		return fun(n-1) + x;
	};
	return 0;
};

int main() {
	int a = 5;
	printf("%d\n", fun(a));

	printf("%d\n", fun(a));
}