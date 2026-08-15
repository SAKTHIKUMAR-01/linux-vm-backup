#include<stdio.h>
int main(){
	int n,f=0;
	printf("Enter the number of  elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter the %dth element of the array: ",i+1);
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]<arr[j]){
				f++;
			}
		}
	}
	if(f==0)
		printf("Array is ordered descendingly");
	else
		printf("Array is not ordered descendingly");
}
