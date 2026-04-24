#include <stdio.h>
#include <stdlib.h>

int count_arr(int *arr, int len, int target){
	int counter = 0;
	for (int i = 0; i < len; i++){
		if (arr[i] == target){
			counter++;
		}
	}
	return counter;
}

int main(void){
	int N, M;
	scanf("%d %d", &N, &M);
	int *arr  = (int *)calloc(N, sizeof(int));
	int *narr = (int *)calloc(M, sizeof(int));

	int result1 = 1, result2 = 1;

	for (int i = 0; i < N; i++){
		scanf("%d", &arr[i]);
		narr[arr[i]-1] = 1;
	}

	for (int i = 0; i < N; i++){
		if (count_arr(arr, N, arr[i]) > 1){
			result1 = 0;
			break;
		}
	}

	for (int i = 0; i < M; i++){
		if (narr[i] == 0){
			result2 = 0;
			break;
		}
	}

	printf("%s\n", result1 ? "Yes" : "No");
	printf("%s", result2 ? "Yes" : "No");

	return 0;
}
