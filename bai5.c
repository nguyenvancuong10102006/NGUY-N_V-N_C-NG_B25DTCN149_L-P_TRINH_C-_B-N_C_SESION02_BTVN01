#include <stdio.h>

int main() {
	int a = 5;
	int b = 10;
	float c = 3;
	
	float tongFloat = a + b + c;
	
	int tongInt = a + b + (int)c;
	
	printf("gia tri cac bien: a = %d, b = %d, c = %.2f\n", a, b, c);
	printf("tong (float) = %.2f\n", tongFloat);
	printf("tong phan nguyen (int) = %d\n", tongInt);
	
	return 0;  
}
