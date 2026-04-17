//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main() {
//	int n;
//	int arr[100][100];
//	int count = 1;
//	int sum_main = 0;
//	int sum_sub = 0;
//
//
//	printf("n:");
//	scanf("%d", &n);
//
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < n; j++) {
//			arr[i][j] = count++;
//		}
//	}
//
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < n; j++) {
//			printf("%4d ", arr[i][j]);
//
//		}
//		printf("\n");
//
//	}
//
//
//	for (int i = 0; i < n; i++) {
//		sum_main += arr[i][i];           
//		sum_sub += arr[i][n - 1 - i];
//	}
//
//	printf("\n sum_main %d\n", sum_main);
//	printf("sum_sub %d\n", sum_sub);
//	
//
//	return 0;
//}



#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<Windows.h>
#include<iostream>

#define N 100
#define M 100

int main() {
	int arr[N][M];
	int m, n;

	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	printf("m");
	scanf("%d", &m);
	printf("n");
	scanf("%d", &n);

	std::cout << "\nЗаповніть масив arr елементами:\n";
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			printf("arr[%d][%d] = ", i, j);
			scanf("%d", &arr[i][j]);
		}
	}

    int min = arr[0][0];
    int max = arr[0][0];
    int min_row = 0, min_col = 0;
    int max_row = 0, max_col = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
                max_row = i;
                max_col = j;
            }
            
            
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] < min) {
                min = arr[i][j];
                min_row = i;
                min_col = j;
            }

        }

    }


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d ", arr[i][j]);

        }
        printf("\n");
    }
    
    printf("max %d (cordinat: [%d][%d])\n", max, max_row, max_col);
    printf("min  %d (cordinat: [%d][%d])\n", min, min_row, min_col);

    return 0;


}