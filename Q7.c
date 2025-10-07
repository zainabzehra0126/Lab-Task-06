//Write a C program to evaluate n! as long as user want.
#include <stdio.h>
int main(){
	int num, i,factorial;
	
	
	printf("Enter number to print its factorial:\n");
	scanf("%d", &num);
	
	while(num != 0){
		factorial = 1;
		for (i = 1; i<=num; i++){
			factorial = factorial * i;
		}
		printf("%d\n", factorial);
		printf("Enter number to print its factorial:\n");
		scanf("%d", &num);
	}
	
	
	return 0;
}
