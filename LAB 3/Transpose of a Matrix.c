#include <stdio.h>

int main() {
	int n,i,j;
	scanf("%d",&n);
	int matrix[n][n];
	for(i=0;i<n;i++)
		{
	for(j=0;j<n;j++)
	{
        scanf("%d",&matrix[i][j]);
	}
		}
	 for(i=0;i<n;i++)
	 {
	for(j=0;j<n;j++)
	{
	printf("%d",matrix[j][i]);
	if (j<n-1) {
	printf(" ");
	}
	 }
	printf(" \n");
	}

return 0;
}
