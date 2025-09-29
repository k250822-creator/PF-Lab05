#include <stdio.h>
#include <stdlib.h>

int main() {
	int num1, remainder;
	int reversed =0;
	printf("Enter number to get it reverse:");
	scanf("%d", &num1);
	while(num1 != 0){
		remainder = num1%10;
		reversed = reversed * 10 + remainder;
		num1 = num1 / 10;
	}
	printf("reversed number :%d", reversed);
	return 0;
}
