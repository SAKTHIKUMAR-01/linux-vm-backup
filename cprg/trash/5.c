#include<stdio.h>
void print(int *p1,int num){
	for(int i=0;i<num;i++){
		printf("%d",*(p1+i));
	}
}
int main(){
	int arr[5]={1,2,3,4,5};
	int *p=arr;
	int n=sizeof(arr)/sizeof(arr[0]);
	print(arr,n);
}
