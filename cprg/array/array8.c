#include<stdio.h>
int main(){
	int n;
	printf("Enter number of elements:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element:",i);
		scanf("%d",&arr[i]);
	}
	for(int j=0;j<n;j++){
		int temp=0;
		for(int k=j+1;k<n;k++){
			if(arr[j]==arr[k]){
				arr[k]=arr[k+1];
				temp++;
			}
			
		}
		printf("%d",temp);
	}
	
}
