#include<stdio.h>
int n;
void bubsort(int arr[]){
	for (int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]<arr[j]){
				int temp=arr[j];
				arr[j]=arr[i];
				arr[i]=temp;
			}
		}
	}
	printf("Sorted array:");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
int main(){
	printf("Enter the number of elements of the array:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element of the array:",i+1);
		scanf("%d",&arr[i]);
	}
	bubsort(arr);
}
