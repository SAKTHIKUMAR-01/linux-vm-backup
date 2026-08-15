#include<stdio.h>
int main(){
	int n=5;
	for (int i=0;i<5;i++){
		printf("\n");
		for (int j=5;j>=n;j--){
			printf("*");
		}
		n--;
	}
}
