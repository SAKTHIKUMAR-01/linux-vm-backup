#include<stdio.h>
int main(){
	int n;
	printf("Enter the number of  elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter the %dth element of the array: ",i+1);
		scanf("%d",&arr[i]);
	}
	int even=0,odd=0;
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			even+=arr[i];
		}
		else
			odd+=arr[i];
	}
		printf("Sum_Even: %d\n",even);
		printf("Sum_Odd: %d\n",odd);
}
