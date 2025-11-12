#include<stdio.h>

int Max(int arr[], int n){
	int max = arr[0];
	for(int i = 0; i<n; i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	printf("So lon nhat cua mang la : %d", max);
	return max;
}


int main(){
	int a[100], size;
	printf("Hay nhap so phan tu cua mang : ");
	scanf("%d", &size);
	printf("Hay nhap gia tri cho tung phan tu : \n");
	for(int i= 0; i<size; i++){
		printf("a[%d]=", i+1);
		scanf("%d", &a[i]);
	}
	Max(a, size);
	
	return 0;
}
