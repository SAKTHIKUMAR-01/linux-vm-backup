#include<stdio.h>
int main(){
	float c,f,k;
	printf("Enter celcius:");
	scanf("%f",&c);
	f=(c*1.8)+32;
	k=c+273.5;
	printf("Equivalent value for farenheit:%f",f);
	printf("Equivalent value for kelvin:%f",k);
}
