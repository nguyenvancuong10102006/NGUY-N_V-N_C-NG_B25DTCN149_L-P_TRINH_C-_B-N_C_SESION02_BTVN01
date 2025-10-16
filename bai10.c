#include <stdio.h>
#include <math.h>

int main() {
	int a = 3;
	int b = 4;
	int c = 2;
	
	double s = sqrt(pow(a, 2) + pow(b, 2) + pow(c, 2));
	
	printf("s = %.2lf\n", s);
	
	return 0;  
} 
