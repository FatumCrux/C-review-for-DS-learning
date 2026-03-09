#include <stdio.h>

int main(){
	int x = 10;
	int y = x;
	int& ref = x;//引用被定义并初始化时，不能再引用其他变量 
	printf("x = %d\n", x);
	printf("y = %d\n", y);
	printf("ref = %d\n", ref);
	
	ref = 20;
	printf("x = %d\n", x);//对引用操作等同于对被引用的变量进行操作，反之亦然 
	printf("y = %d\n", y);
	printf("ref = %d\n", ref);
	
	x = 15; 
	printf("x = %d\n", x);
	printf("y = %d\n", y);
	printf("ref = %d\n", ref);
	return 0;
} 
