#include<stdio.h>

int sum(int a , int b){
	return a + b ;
}
int main(){
	int a, b ;
	printf("Hay nhap so thu nhat : ");
	scanf("%d", &a);
	printf("Hay nhap so thu hai : ");
	scanf("%d", &b);
	int tong = sum(a , b);
	printf("Tong 2 so la : %d", tong);
	return 0;
}
