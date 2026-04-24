#include <stdio.h>
int main(void){
	int n;
	int counter;
	while ((n = getchar()) != EOF) {
		if (n == 1) {
			counter++;
		}		
	}
	return 0;
}
