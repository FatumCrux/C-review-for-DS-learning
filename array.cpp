#include <stdio.h>

int main(){
	int x;
	printf("How many values do you want to this array to have?\n");
	scanf("%d", &x);
	printf("Then %d it shall be.\n", x);
	printf("Now input %d numbers you like.\n", x);
	int arr[x];
	for(int i=0; i<x; i++){
		scanf("%d", &arr[i]);
	}
	for(int i=0; i<x; i++){
		printf("a[%d]=%5d, its rom address is %d\n", i, arr[i], &arr[i]);
	}
	printf("I did some extra work in case you need :-)\n");
	int max = arr[0];
	for( int i=1; i<x; i++){
		if(max<arr[i]){
			max = arr[i];
		}
	}
	printf("The biggest one is %d.\n", max);
	for(int i=0; i<x-1; i++){//冒泡降序排序，外层控制轮数（相邻元素比较，2个元素比较1次，x个元素比较x-1次），每一轮都确定一个元素的位置
		for(int j=0; j<x-1-i; j++){ //内层比较大小，对未排好序的元素进行比较， 
			if(arr[j]<arr[j+1]){//每次比较都把较小数移到较大数后面
			int y = arr[j];
			arr[j] = arr[j+1];
			arr[j+1] = y;
			}
		}
	}
	printf("The descending order the array is:");
	for(int i=0; i<x; i++){
		printf("%1d ", arr[i]);
	}
	printf("\n");
	return 0;
}
