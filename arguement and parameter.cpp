#include <stdio.h>

int fomula(int x){//未被调用时，内存中没有fomula的空间，此时x为形参 (parameter)
	int y = 0;
	y = x * x + 5 * x + 1;
	return y;
}

int main(){//c语言首先执行main函数，在内存中会分配空间给main，main中声明变量会创建属于该变量的空间，该变量即为实参 (argument)
	int a, b, c;
	//调用函数时，内存才会分配该函数的空间，并将main中实参的值赋给函数中的形参 
	a = fomula(5);
	//函数调用结束时，将函数返回的值赋给main中的实参，并收回分配给该函数的空间 
	b = fomula(6);
	c = fomula(7);
	printf("a=%d, here a=y=f(5), 5 is an argument，which participates the calculation in func fomula\n", a);
	printf("b=%d, here a=y=f(6), 6 is an argument，which participates the calculation in func fomula\n", b);
	printf("c=%d, here a=y=f(7), 7 is an argument，which participates the calculation in func fomula\n", c);
}
