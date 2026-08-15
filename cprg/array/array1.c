#include<stdio.h>
int main(){
	int n,num,i=0,j=0;
	printf("Enter number of elements");
	scanf("%d",&n);
	n=num;
	int arr[n];
	while(n>0){
		printf("Enter %dth element",i);
		scanf("%d",&arr[i]);
		i++;
		n--;
	}
	while(num>0){
		printf("arr[%d]:%d",j,arr[j]);
		num--;
		j++;
	}
}
