#include <stdio.h>

int main() {
	int a = 5;
	int b = 4;
	int c = 6;
	int d = 1;
	
	int A = a * b - 2 * c + 3 * (a - d);
	
	printf("gia tri cac bien: a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
	printf("gia tri bieu thuc A = %d\n", A);
	
	return 0; 
} 
