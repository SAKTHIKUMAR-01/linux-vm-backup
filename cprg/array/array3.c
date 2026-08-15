#include<stdio.h>
int main(){
	int n,max;
	printf("Enter number of elements:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements:");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
		
		max=arr[i];
		}
	for(int j=0;j<n;j++){
		if(arr[j]>max){
			max=arr[j];
		}
	}
	printf("%d",max);
}
