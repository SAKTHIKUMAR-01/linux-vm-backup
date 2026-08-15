#include<stdio.h>
int n;
int main(){
	printf("Enter the number of elements:");
	scanf("%d",&n);
	int arr[n],arr2[n];
	for(int i=0;i<n;i++){
		printf("Enter %dth element:",i);
		scanf("%d",&arr[i]);
	}
	for(int z=0;z<n;z++){
		arr2[z]=1;
		}
	for (int j=0;j<n;j++){
		for(int k=j+1;k<n;k++){
			if (arr[j]==arr[k]){
				for (int s=k;s<n;s++){
				arr[k]=arr[k+1];
				arr2[j]+=1;
				n--;
				}
				}
			}
		}
		for (int h=0;h<n;h++){
			printf("%d",arr2[h]);
			}
			printf("\n%d",n);
}
