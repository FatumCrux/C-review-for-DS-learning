#include <stdio.h>
#include <string.h>

int add(int x, int y){
	int z = x + y;
	printf("z=%d",z);
	return z;
}

void yes(){
	printf("Yeah I know I'm right.\n");
}

void no(){
	printf("No You are wrong! I'm correct!\n");
}
int main(){
	int a, b, c;
	printf("What's a plus b?\n");
	scanf("%d%d",&a,&b);
	c = add(a,b);
	printf("\nAnswer is %d. Am I correct?\n", c);
	char str[10];
	char str1[] = "yes", str2[] = "no";
	scanf("%s", str);
	if(strcmp(str, str1)==0){
		yes();
	}
	if(strcmp(str, str2)==0){
		no();
	}
	return 0;
} 

