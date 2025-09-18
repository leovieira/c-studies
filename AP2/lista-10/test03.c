#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	int i=3, j=5;
	int *p, *q;
	p = &i;
	q = &j;

	/*
	if (p == &i)
		printf("true");
	else
		printf("false");
	*/

	//printf("%d", *p - *q);

	//printf("%d", *&p);

	//printf("%d", 3* - *p/(*q)+7);

	char str[5];

	str[0] = 'l';
	str[1] = 'e';
	str[2] = 'o';
	str[3] = 0;
	str[4] = 'z';

	printf("%s", str);

	printf("\n\n");

	system("pause");
	return 0;
}