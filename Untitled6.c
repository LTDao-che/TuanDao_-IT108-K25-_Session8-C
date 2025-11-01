#include<stdio.h>
int main() {
int arr[5] =  {1,5,4,5,5};
for(int i = 0; i < 5;i++){
	if (arr[i] % 2 == 0){
	arr[i] += 3;
	}else{
	arr[i] += 2;
	}
	printf("%d ", arr[i]);
}
	return 0;
}
