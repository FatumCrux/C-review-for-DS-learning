#include <stdio.h>
int main(){
	int x, y;
	printf("Give me 2 numbers and I'll tell you which is bigger:\n");
	scanf("%d %d",&x,&y);
	if (x>y){
		printf("x = %d is bigger than y = %d\n",x,y);
	}else if(x<y){
		printf("y = %d is bigger than x = %d\n",y,x);
	}else{
		printf("x = %d is equal to y = %d\n",x,y);
	}
	return 0;
}
