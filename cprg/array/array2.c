#include<stdio.h>
int main(){
	int n,sum=0;
	printf("Enter numbber of elements:");
	scanf("%d",&n);
	int arr[n];
	for (int i=0;i<n;i++){
		printf("Enter the elements:");
		scanf("%d",&arr[i]);
		}
	for (int i=0;i<n;i++){
		sum+=arr[i];
		}
	printf("The sum of elements are:%d\n",sum);
}
