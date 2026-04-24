#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char strings[][8] = {"dream", "erase", "dreamer", "eraser"};

int inspect(char *str, int start){
	int flg[4] = {1, 1, 1, 1};
	for (int i = 0; i < 4; i++){
		for (int j = strlen(str) - 1; j >= 0 && flg[i] == 1; j--){
//			printf("%s, %c : %c %d\n", strings[i], str[start + j], strings[i][j], start + j);
			if (str[strlen(str) - 1 - start - j] != strings[i][j]){
				flg[i] = 0;
			}	
		}
	}
	
	for (int i = 0; i < 4; i++){
	}

	return 0;
}

int main(void){
	char *str = (char*)malloc(10000001 * sizeof(char));
	if (str == NULL) return 1;

	scanf("%s", str);
//	printf("%s %d\n", str, len);

	int res;

	res = inspect(str, 0);

	if (res == 1) {
		printf("YES");
	} else {
		printf("NO");
	}


	free(str);
	return 0;
}
