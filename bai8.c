#include <stdio.h>

int main() {
	
	int number = 12345;
	int result = 0;
	int digit;
	
	while (number > 0) {
		digit = number * 10 + digit;
		number = number / 10;  
	} 
	
	printf("so dao nguoc la: %d\n", result);
	
	return 0; 
} 
