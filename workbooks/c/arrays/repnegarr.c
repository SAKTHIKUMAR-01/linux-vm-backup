#include<stdio.h>
int main(){
	int n;
	printf("Enter the number of elements in the array:");
	scanf("%d",&n);
	int arr[n],arr2[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element: ",i+1);
		scanf("%d",&arr[i]);
	}
	for(int i=0; i<n;i++){
		if(arr[i]<0){
			arr[i]=0;
		}
	}
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}
