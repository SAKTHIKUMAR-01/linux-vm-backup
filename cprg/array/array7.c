#include<stdio.h>
int n;
void removedup(int a[]){
	for(int j=0;j<n;j++){
		for(int k=j+1;k<n;k++){
			if(a[j]==a[k]){
				for (int l=k;l<n-1;l++){
					a[k]=a[k+1];
					n--;
				}
			}
		}
	}
	for(int i=0;i<n;i++){
		printf(" %d",a[i]);
		}
}
	
int main(){
	
	printf("Enter number of elements:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element:",i);
		scanf("%d",&arr[i]);
	}
	removedup(arr);
}
