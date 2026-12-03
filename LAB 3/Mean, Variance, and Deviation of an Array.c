#include <stdio.h>
#include <math.h>
int main() {
	int n;
	int i;
	float sum=0;
	float Mean;
	float Variance=0;
	float Deviation;
	int Total;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
	float arr[100];
	for (i=0;i<n;i++){
	scanf("%f",&arr[i]);
	sum += arr[i];}
	Mean = sum/n;
	printf ("Mean = %.2f\n", Mean);

	for (i=0;i<n;i++){
		Variance += (arr[i]-Mean)*(arr[i]-Mean);
	}
	Variance=Variance/n;
	printf( "Variance = %.2f\n", Variance);

	Deviation = sqrt(Variance);
	printf("Deviation = %.2f\n",Deviation);
	}