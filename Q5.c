#include <stdio.h>
int main(){
	int num1, num2, next,i, number;
	
	printf("Enter a number");
	scanf("%d", &number);
	
	if (number ==1|| number == 0){
		next = 0;
		printf("%d", next);
		
	}else if (number>1){
		num1 = 0;
		num2 = 1;
		printf("%d\n%d\n", num1, num2);
		
		for(i=3; i<=number; i++){
			next = num1 + num2;
			num1 = num2;
			num2 = next;
			printf("%d\n", next);	
		}
	}
	return 0;
}
