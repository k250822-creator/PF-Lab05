#include <stdio.h>
int main(){
	int correctPass, inputPass; 
	correctPass = 1234;
	do{
		printf("Please Enter Your PIN:");
		scanf("%d", &inputPass);
		if (inputPass != correctPass){
			printf("Wrong PIN!\n");
		}
	} 
	while(inputPass != correctPass);
	printf("You Entered the right PIN");
	return 0;
}
