#include <stdio.h>
#include <stdlib.h>
int main() {
	int a[7];
	int t = 0;
	int n = 0;
	int q[7];
	int w[7] = { 0 };
	scanf_s("%d", &n);
	printf("请输入7个整数：\n");
	for (int i = 0;i< 7; i++) {
		scanf_s("%d", &a[i]);
	}
	for (int m = 0; m < n; m++) {
		for (int i = 0; i < 7; i++) {
			scanf_s("%d", &q[i]);
			for (int r=0;r<7;r++){
			if (q[i] == a[r])
				t++;
			}
		}
	 w[t-1] += 1;
	 t = 0;
	}
	printf("%d %d %d %d %d %d %d", w[6], w[5], w[4], w[3], w[2], w[1], w[0]);
	return 0;
}