#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b){
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void quick(int *a, int left, int right) {
	if (left >= right) {
		return;
	}

	int pivot = a[(left + right) / 2];
	int i = left, j = right;

	while (i <= j) {
		while (a[i] > pivot) i++;
		while (a[j] < pivot) j--;
		if (i <= j) {
			swap(&a[i], &a[j]);
			i++; j--;
		}
	}

	quick(a, left, j);
	quick(a, i, right);
}

int main(void){
	int N;
	scanf("%d", &N);

	int *p;
	p = (int*)calloc(N, sizeof(int));
	if (p == NULL) return 1;

	for (int i = 0; i < N; i++){
		scanf("%d", &p[i]);
	}

	quick(p, 0, N-1);

	int alice = 0, bob = 0;
	for (int i = 0; i < N; i++){
		if (i % 2 == 0) {
			alice += p[i];
		} else {
			bob += p[i];
		}
	} 	

	printf("%d", alice - bob);

	free(p);
	return 0;
}
