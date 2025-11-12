#include<stdio.h>

int soHoanHao(int a){
	int sum = 0;
	for(int i=1; i<a; i++){
		if(a%i==0){
			sum = sum +i;
		}
	}
	if(sum==a){
		printf("True");
	}else{
		printf("False");
	}
	return a;
}
int main(){
	int Number;
	printf("Hay nhap mot so nguyen duong bat ky : ");
	scanf("%d", &Number);
	soHoanHao(Number);		
	return 0;
}
