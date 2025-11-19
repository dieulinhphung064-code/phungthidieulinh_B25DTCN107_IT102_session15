#include<stdio.h>
int reverse_number(int n){
	int reverse = 0;
	while ( n != 0){
		int index = n % 10;
		reverse = reverse * 10 + index;
		n /= 10;
	}
		return reverse;
}
int main(){
	int number;
	printf("Nhap so nguyen: ");
	scanf("%d",&number);
	
	int total = reverse_number(number);
	printf("So dao nguoc cua %d la %d\n",number,total);
	
	return 0;
}
