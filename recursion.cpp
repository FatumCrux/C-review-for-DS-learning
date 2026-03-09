#include <stdio.h>

//µÝ¹é¼ÆËã½×³Ën! 
int factorial(int n){
	if(n==0){
		return 1;
	}else{
		return n*factorial(n-1); 
	}
}

int main(){
	int x;
	printf("Quiz time? OK.\n");
	printf("What's the factorial of x? In put x first honny.\n");
	scanf("%d", &x);
	printf("EZ, %d's factorial is %d\n", x, factorial(x));
	return 0;
}
