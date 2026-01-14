
#include <stdio.h>

int main() {
	int x, y, num;
	
	// Input the values of x, y, and num
	printf("lower bound(x): ");
	scanf("%d\n", &x);
	
	printf("upper bound(y): ");
	scanf("%d\n", &y);
	
	printf("number to check: ");
	scanf("%d\n", &num);
	
	// Check if num is between x and y
	if (num>= x && num <= y) {
		printf("%d is in between %d and %d", num, x, y);
	}
	else {
	      printf("%d is not in between %d and %d\n", num, x, y);
	
	}
	
	
	
	return 0;
}


