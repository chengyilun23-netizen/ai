#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int Add(int x, int y) {
	return x + y;
}
int main() {
	int a=5, b=6;
	int c;
	c=Add(a,b);
	printf("%d\n",c);
}