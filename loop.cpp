#include <stdio.h>
int main(){
	int x, y, z, i = 0;
	printf("How many times do you want me to say 'I love you.'?\n");
	scanf("%d",&x);
	for(int i=0;i<x;i++){
		if(i==9){
			printf("OK honny, 9 is enogh, after 9 is 0, so 9 is enogh.");
			break;
		}
		if(i==2){//这里不加i++是因为for有自增，若加上i++则该次循环中i会加2 
			printf("Sorry hon, I don't want a 3 in the 2 of us, so I eat it. Love you QwQ\n");
			continue;
		}
		printf("I LOVE YOU. x%d\n", i+1);
	} 
	printf("\nHow many times I have to ask you 'Do you love me?'\n");
	scanf("%d",&y);
	while(i<y){
		if(i==9){
			printf("OK honny, 9 is enogh, after 9 is 0, so 9 is enogh.");
			break;
		}
		if(i==2){
			i++;//这里加i++是因为continue跳过该次循环，若不加i++则i会一直等于2，下同 
			printf("Sorry hon, I don't want a 3 in the 2 of us, so I eat it. Love you QwQ\n");
			continue;
		}
		printf("Do you love me? x%d\n", i+1);
		i++;
	}
	i = 0;
	printf("\nHow many times...\n");
	scanf("%d",&z);
	do{
		if(i==9){
			printf("OK honny, 9 is enogh, after 9 is 0, so 9 is enogh.");
			break;
		}
		if(i==2){
			i++;//同上 
			printf("Sorry hon, I don't want a 3 in the 2 of us, so I eat it. Love you QwQ\n");
			continue;
		}
		printf("Nothing's gonna change my love for you, you ought to know by now how much I LOVE YOU! x%d\n", i+1);
		i++;
	}while(i<z);
	return 0;
}
