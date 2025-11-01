#include<stdio.h>
int main() {
int arr[5] =  {1,5,4,5,5};
int max = arr[0];
int min = arr[0];
for (int i = 0; i < 5;i++){
	if(arr[i]>max){
	max = arr[i];	
	}
	if(arr[i]< min){
		min = arr[i];
	}
}
printf("Phan tu lon nhat la: %d\n", max);
printf("Phan tu nho nhat la: %d", min);
	return 0;
}
