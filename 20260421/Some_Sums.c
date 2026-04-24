#include <stdio.h>
int main(void){
	int n, a, b;
	scanf("%d %d %d", &n, &a, &b);

	int total = 0;
	int sum, x, sum_over;
	for (int i = 1; i <= n; i++){
		sum = 0;
		x = i;
		sum_over = 0;
		while (x > 0) {
			sum += x % 10;
			x /= 10;
			if (sum > n){
				sum_over = 1;
				break;
			}
		}

		if (a <= sum && sum <= b && sum_over == 0) {
			total += i;
		}
	}

	printf("%d", total);
	return 0;
}
