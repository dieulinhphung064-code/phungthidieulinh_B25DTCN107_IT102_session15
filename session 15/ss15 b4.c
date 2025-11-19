#include<stdio.h>
int sum_array(int arr[],int n){
	int sum = 0;
	for(int i = 0; i < n;i++){
		sum += arr[i];
	}
	return sum;
}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang: ");
	scanf("%d",&n);
	
	int arr[100];
	for(int i = 0;i < n; i++){
	printf("arr[%d]=",i);
	scanf("%d",&arr[i]);
	}

	
	int total = sum_array(arr,n);
	printf("Tong cac phan tu trong mang la: %d\n",total);
	
	return 0;
}

