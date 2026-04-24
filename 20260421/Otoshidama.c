#include <stdio.h>

int main(void){
	int N, Y;
	scanf("%d %d", &N, &Y);

	int sum;
	for (int i = N; i >= 0; i--){
		for (int j = N - i; j >= 0; j--){
			sum = 1000*i + 5000*j + 10000*(N-i-j);
			if (sum == Y) {
				printf("%d %d %d", N-i-j, j, i);
				return 0;
			}
		}	
	}

	printf("-1 -1 -1");
	return 0;
}
