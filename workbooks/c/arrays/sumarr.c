#include<stdio.h>
int main(){
	int n,sum=0;
	printf("Enter the number of  elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter the %dth element of the array: ",i+1);
		scanf("%d",&arr[i]);
		sum+=arr[i];
	}
	
		printf("%d\n",sum);
	}
