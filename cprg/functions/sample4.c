#include<stdio.h>
void ctof(float cel){
	printf("%f",(cel*(9/5))+32);
	}
int main(){
	float celcius;
	printf("Enter temperature in celcius");
	scanf("%f",&celcius);
	ctof(celcius);
}
