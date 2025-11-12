#include<stdio.h>

int giaiThua(int n){
	int flag= 1;
	for(int i=1; i<=n; i++){
		flag =flag*i;
	}
	printf("Giai thua cua %d la : %d", n , flag);
	return n;
}
int main(){
	int number;
	printf("Hay nhap mot so nguyen duong bat ky : ");
	scanf("%d", &number);
	giaiThua(number);		
	return 0; 
}
