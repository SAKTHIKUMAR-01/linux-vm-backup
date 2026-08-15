#include<stdio.h>
int main(){
	int n,mid;
	printf("Enter number of elements:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements:");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
		}
	mid=n/2;
	printf("%d",arr[mid]);
}
