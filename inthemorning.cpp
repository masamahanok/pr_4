#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int n;
	int arr[100][100];
	int count = 1;
	int sum_main = 0;
	int sum_sub = 0;


	printf("n:");
	scanf("%d", &n);

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			arr[i][j] = count++;
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%4d ", arr[i][j]);

		}
		printf("\n");

	}



	for (int i = 0; i < n; i++) {
		sum_main += arr[i][i];           
		sum_sub += arr[i][n - 1 - i];
	}

	printf("\n sum_main %d\n", sum_main);
	printf("sum_sub %d\n", sum_sub);
	

	return 0;
}