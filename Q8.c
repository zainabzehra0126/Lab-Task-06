//Write a Program that will ask the user for 10 values and print those that are divisible by 7.
#include <stdio.h>
int main(){
	int i, num, number;
	for (i=1; i<=10;i++){
		printf("Enter number:\n");
		scanf("%d", &num);
		
		number = num % 7;
		if(number == 0){
			printf("%d\n", num);
		}
	}	
	return 0;
}
