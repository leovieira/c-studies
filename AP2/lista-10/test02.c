#include <stdio.h>
#include <stdlib.h>

int main() {
	int i=7, j=3, c;
	int *p;
	int *r;
	p = &i;
	r = &p;
	c = *r + j;

	printf("i: %d, &i: %d\n", i, &i);
	printf("j: %d, &j: %d\n", j, &j);
	printf("p: %d, &p: %d, *p: %d\n", p, &p, *p);
	printf("r: %d, &r: %d, *r: %d", r, &r, *r);
	printf("c: %d, &c: %d\n", c, &c);

	system("pause");
	return 0;
}