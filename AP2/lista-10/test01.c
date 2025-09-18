#include <stdio.h>
#include <stdlib.h>

int main() {
	char x = 'a';
	int y = 1;
	char *p;
	int *q;

	p = &x;
	q = &y;

	printf("var, content, address, size\n");
	printf("x, %c, %d, %d\n", x, &x, sizeof(x));
	printf("y, %d, %d, %d\n", y, &y, sizeof(y));
	printf("*p, %c, %d, %d\n", *p, &p, sizeof(p));
	printf("*q, %d, %d, %d\n\n", *q, &q, sizeof(q));

	system("pause");
	return 0;
}