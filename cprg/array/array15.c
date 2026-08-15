#include<stdio.h>
int n;
void sort0(int a[]){
	int count=n;
	for(int i=0;i<n;i++){
		if(a[i]==0){
			int temp=a[count];
			a[count]=a[i];
			a[i]=temp;
			count--;
		}
	}
	for(int j=0;j<n;j++){
		printf("%d  ",a[j]);
	}
}
int main(){
	printf("Enter number of elements of the array:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element of the array:",i+1);
		scanf("%d",&arr[i]);
	}
	sort0(arr);
}
