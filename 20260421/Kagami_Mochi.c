#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b){
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void quick(int *arr, int left, int right){
	if (left >= right) {
		return;
	}
		
	int pivot = arr[(left + right) / 2];
	int i = left, j = right;

	while (i <= j) {
		while (arr[i] < pivot) i++;
		while (arr[j] > pivot) j--;
		if (i <= j) {
			swap(&arr[i], &arr[j]);
			i++; j--;
		}
	}

	quick(arr, left, j);
	quick(arr, i, right);
}

int main(void) {
	int N;
	scanf("%d", &N);

	int *arr = (int*)calloc(N, sizeof(int));
	if (arr == NULL) return 1;

	for (int i = 0; i < N; i++){
		scanf("%d", &arr[i]);
	}

	quick(arr, 0, N-1);

	int counter = 0;
	for (int i = 0; i < N; i++) {
		if (i == 0) {
			counter++;
			continue;
		} else if (arr[i] != arr[i-1]) {
			counter++;	
		}
	}
	
	printf("%d", counter);

	free(arr);
	return 0;
}
