#include <stdio.h>
int main(void) {
	int a, b, c, x;
	scanf("%d %d %d %d", &a, &b, &c, &x);

	int counter = 0;
	int sum, flg1, flg2;

	for (int i = 0; i <= a; i++) {
		sum = 500*i;
		if (sum == x) {
			counter++;
			break;
		}

		flg1 = 1;
		for (int j = 0; j <= b; j++) {
			sum = 500*i + 100*j;
			if (sum == x) {
				counter++;
				flg1 = 0;
				break;
			}

			flg2 = 1;
			for (int o = 0; o <= c; o++){
				sum = 500*i + 100*j + 50*o;
				if (sum == x) {
					counter++;
					flg2 = 0;
					break;
				}
			}
		}
	}

	printf("%d", counter);
	return 0;
}
