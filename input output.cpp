#include <stdio.h>
int main(){
	int x = 100;
	short y = 50;
	char z = 10;
	char j = 'c';
	float k = 3.141592;
	printf("before edit:x=%d\n", x);
	x = 500;
	printf("after edit:x=%d\n", x);
	printf("y = %d; z = %d; j = %c; k = %f\n",y,z,j,k);
	printf("try input a number and a letter: ");
	scanf("%d,%c",&x,&j); 
	printf("\n");
	printf("now x = %d, j = %c\n",x,j);
	return 0;
}
