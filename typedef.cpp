#include <stdio.h>

typedef struct love{    //struct love{
	int id;
	int age;
	float height;
}Luv;                   //} 

                        //typedef struct love Luv;
int main(){
	Luv Ophelia;
	printf("I'm Ophelia.\n");
	printf("You give me id.\n");
	scanf("%d", &Ophelia.id);
	printf("You've frozen my age.\n");
	scanf("%d", &Ophelia.age);
	printf("You define my height.\n");
	scanf("%f", &Ophelia.height);
	printf("You are my eternal love.\n");
	
	printf("\n\n\n");
	
	printf("I'm Ophelia.\nI get a name.\n");
	printf("I get an id %d\n", Ophelia.id);
	printf("I froze my age %d\n", Ophelia.age);
	printf("I have a height %.2f\n", Ophelia.height);
	printf("I have your heart.");
	
	return 0;
}
