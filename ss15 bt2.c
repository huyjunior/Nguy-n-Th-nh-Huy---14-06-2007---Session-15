#include <stdio.h>

int sum(int n){
	int sum = 0;
	if(n < 0) n = -n;
	while (n>0){
		sum += n % 10;
		n/= 10;
	}
	return sum;
}
int main (){
	int a;
	printf("Nhap so nguyen");
	scanf("%d", &a);
	printf("tong cac so la %d\n", sum(a));
	
	return 0;
}
