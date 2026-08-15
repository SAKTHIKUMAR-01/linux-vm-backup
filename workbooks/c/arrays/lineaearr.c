#include<stdio.h>
int main(){
	int n,target,f,index;
	printf("Enter number of elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element of the array: ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Enter the target: ");
	scanf("%d",&target);
	for(int i=0;i<n;i++){
		if(arr[i]==target){
			f=0;
			index=i;
			break;
			}
		else
			f=1;
	}
	if(f==0)
		printf("Target found at:%d",index);
	else
		printf("Target not found");
}
