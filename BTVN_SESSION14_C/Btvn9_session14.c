#include<stdio.h>

int UCLN(int m, int n){
	while(n != 0){
		int r = m%n;
		m=n;
		n=r;
	}
	printf("Uoc chung lon nhat la : %d", m);
	return m;
}
int main(){
	int a, b;
	printf("Hay nhap 2 so nguyen duong : ");
	scanf("%d   %d", &a, &b);
	UCLN(a,b);
	return 0;
}
