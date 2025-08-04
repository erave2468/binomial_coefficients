#pragma warning(disable:4996)
#include<stdio.h>

#define MAX 100
int binomial_coefficient(int n, int k) { // n은 레벨, k는 선택할 개수
	if (k > n) return 0;
	if (k == 0 || k == n) return 1;
	int dp[MAX + 1][MAX + 1];
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= k; j++) {
			if (j == 0 || j == i) {
				dp[i][j] = 1;
			} else {
				dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
			}
		}
	}
	return dp[n][k];
}
int main() {
	int n, k;
	printf("Enter n and k: ");
	scanf("%d %d", &n, &k);
	printf("C(%d, %d) = %d\n", n, k, binomial_coefficient(n, k));
	return 0;
}