#include<stdio.h>
int main(){
	int n,m;
	printf("Enter number of elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element: ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Enter the number to br multiplied:");
	scanf("%d",&m);
	for(int i=0;i<n;i++){
		printf("%d",arr[i]*m);
	}
}
