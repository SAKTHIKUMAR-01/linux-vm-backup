#include<stdio.h>
int main(){
	int n,min;
	printf("Enter number of elements:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements:");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
		
		min=arr[i];
		}
	for(int j=0;j<n;j++){
		if(arr[j]<min){
			min=arr[j];
		}
	}
	printf("%d",min);
}
