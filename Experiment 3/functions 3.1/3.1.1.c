#include <stdio.h>

// Function to calculate simple interest
int calculateSimpleInterest(int principal, int time, int rate) {

	return (principal*rate*time)/100;
	
}

int main() {
	int principal, time, rate, simpleInterest;
    
    scanf("%d", &principal);
	scanf("%d", &rate);
	scanf("%d", &time);
    
    
    
	// Calculate the simple interest
	simpleInterest = calculateSimpleInterest(principal, time, rate);
	
	// Print the result
	printf("%d\n", simpleInterest);
	
	return 0;
}