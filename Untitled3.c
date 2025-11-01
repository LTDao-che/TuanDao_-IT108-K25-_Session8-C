#include<stdio.h>
int main() {
int n[5] =  {1,3,8,7,9};
int evenNumber = 0;
for(int i = 0; i < 5; i++){
	if (n[i] % 2 == 0){
		printf("%d ", n[i]);
		evenNumber = 1;
	}
}
if(!evenNumber){
	printf("Mang khong chua so chan\n");
}
printf("\n");
	return 0;
}
