#include <stdio.h>
#include <stdlib.h>

int main(){
	int* p;
	p = (int*)malloc(4);//申请1字节空间并返回该空间中第1个bit的地址，（）表强制转换类型，强制转换为int*型 
	printf("%d ", p);//输出指针p的值 
	return 0;
} 
