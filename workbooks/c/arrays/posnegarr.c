#include<stdio.h>
int main(){
	int n,pos=0,neg=0,zero=0;
	printf("Enter number of elements: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element of the array: ",i+1);
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<n;i++){
		if(arr[i]>0)
			pos++;
		else if(arr[i]<0)
			neg++;
		else
			zero++;
	}
	printf("Positive:%d\t Negative:%d\t Zero:%d",pos,neg,zero);
}
