#include<stdio.h>

void inMang(int arr[], int n){
	printf("Cac phan tu trong mang la : ");
	for(int i = 0; i<n; i++){
		printf("%d  ", arr[i]);
	}
}	

int main(){
	int size, a[100];
	printf("Hay nhap so phan tu cua mang : ");
	scanf("%d", &size);
	printf("Hay nhap gia tri cho tung phan tu trong mang\n");
	for(int i=0; i<size; i++){
		printf("a[%d] = ", i+1);
		scanf("%d", &a[i]);
	}
	inMang(a, size);
	return 0;
}

			
	
