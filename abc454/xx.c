// https://atcoder.jp/contests/abc454/tasks/abc454_d
// AC

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char charset[5] = "(xx)";

// match = 1; still = 0;
int isxx(char *stack, int len) {
	if (len < 4) return 0;

//	for (int i = strlen(str) - 4; i < strlen(str); i++) {
	for (int i = 0; i < 4; i++) {
		if (charset[i] != stack[len - 4 + i]) {
			return 0;
		}
	}

	return 1;
}

void standardization(char *str, char *stack) {
	int stacklen = 0;
	for (int i = 0; i < strlen(str); i++){
		stack[stacklen++] = str[i];
		if (isxx(stack, stacklen) == 1) {
			stack[stacklen - 4] = 'x';
			stack[stacklen - 3] = 'x';
			stack[stacklen - 2] = '\0';
			stack[stacklen - 1] = '\0';
			stacklen -= 2;
		}
	}
	stack[stacklen] = '\0';
}

int main(void) {
	int T;
	scanf("%d", &T);
	char ori[2000001], target[2000001];
	char stack1[2000001], stack2[2000001];
	int stack = 0;
	
	for (int i = 0; i < T; i++) {
		scanf("%s", ori);
		scanf("%s", target);
		stack1[0] = '\0';
		stack2[0] = '\0';
		standardization(ori, stack1);
		standardization(target, stack2);

		/*
		printf("\n%d: %s - %s\n", i, stack1, ori);
		printf("%d: %s - %s\n", i, stack2, target);
		*/

		if (strcmp(stack1, stack2) == 0) {
			printf("Yes\n");
		} else {
			printf("No\n");
		}
	}

	return 0;
}
