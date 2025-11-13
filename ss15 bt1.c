#include <stdio.h>

int hieu(int number1, int number2){
	return number1 - number2;
}
int tich(int number1, int number2){
	return number1 * number2;
}
int main (){
	int number3, number4;
	printf("Nhap hai so nguyen");
	scanf("%d %d", &number3, &number4);
	
	printf("hieu cua hai so la %d\n", hieu(number3, number4));
	printf("tich cua hai so la %d\n", tich(number3, number4));
	
	return 0;
}
