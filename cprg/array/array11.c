#include<stdio.h>
int n;
void search(int a[],int t){
	int i,f=0;
	for (i=0;i<n;i++){
		if(a[i]==t){
			printf("Element found:%d\n",t);
			f=1;
			break;
		}
	}
	while(f){
	printf("Index:%d\n",i);
	}
	while(f==0){
	printf("Index:%d\n",i);
	}
}
int main(){
	int target;
	printf("Enter the number of elements in the array:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element:",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Enter the element to be searched: ");
	scanf("%d",&target);
	search(arr,target);
}
