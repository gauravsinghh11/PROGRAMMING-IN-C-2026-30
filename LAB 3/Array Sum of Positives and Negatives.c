#include <stdio.h>
int main() {
	int n;
	int i;
	if(scanf("%d",&n) !=1) {
		return 0;
	}
	int arr[100];
	int positive_sum = 0;
	int negative_sum = 0;

	for(i=0;i<n;i++) {
		scanf("%d",&arr[i]);

		if(arr[i]>0) {
			positive_sum += arr[i];
		} else if (arr[i]<0) {
			negative_sum += arr[i];
				}
	}
	printf("%d\n",positive_sum);
	printf("%d\n",negative_sum);

	return 0;
}