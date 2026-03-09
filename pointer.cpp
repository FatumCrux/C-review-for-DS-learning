#include <stdio.h>

int main(){
	int x = 10;
	int* y = &x;
	printf("x = %d\n", x);
	printf("x address = %d\n", &x);
	printf("y = %d\n", y);
	printf("the value of the address loaded in y = %d\n", *y);
	printf("y address = %d\n", &y);
	return 0;
}
