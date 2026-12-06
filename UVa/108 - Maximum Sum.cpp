//#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>
#include <climits>
#include <algorithm>

using namespace std;
const int LIMIT = 101;

int main() {

	//auto x = freopen("input.txt", "r", stdin);
	//auto y = freopen("output.txt", "w", stdout);
	int n;
	int matrix[LIMIT][LIMIT];

	while (scanf("%d", &n) == 1) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				scanf("%d", &matrix[i][j]);
				if (i > 0) matrix[i][j] += matrix[i - 1][j];
				if (j > 0) matrix[i][j] += matrix[i][j - 1];
				if (i > 0 && j > 0) matrix[i][j] -= matrix[i - 1][j - 1];
			}
		}

		int maxSum = INT_MIN;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				for (int k = i; k < n; k++) {
					for (int l = j; l < n; l++) {
						int sum = matrix[k][l];
						if (i > 0) sum -= matrix[i - 1][l];
						if (j > 0) sum -= matrix[k][j - 1];
						if (i > 0 && j > 0) sum += matrix[i - 1][j - 1];

						maxSum = max(maxSum, sum);
					}
				}
			}
		}
		printf("%d\n", maxSum);
	}
	return 0;
}
