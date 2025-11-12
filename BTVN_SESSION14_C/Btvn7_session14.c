#include<stdio.h>
#include<math.h>

int soNguyenTo(int a){
	int flag = 0 ; 
	for(int i = 2; i<sqrt(a); i++){
		if(a%i==0){
			printf("False");
			flag = 1;
			break ;
		}
	}
		if(flag==0){
			printf("True");
		}
	return a;
}
int main(){
	int Number ;
	printf("Hay nhap so nguyen duong bat ky : ");
	scanf("%d", &Number);
	soNguyenTo(Number);	
	return 0;
}
