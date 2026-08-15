#include<stdio.h>
struct complex{
	int real;
	int complex;
};	
void add_complex(struct complex c1[], int num){
	int riyal=0;
	int komplex=0;
	for (int i=0;i<num;i++){
		riyal+=c1[i].real;
		komplex+=c1[i].complex;
	}
	printf("The result is: %d +i %d",riyal,komplex);
}
int main(){
	int n;
	printf("How many complex numbers you would like to add: ");
	scanf("%d",&n);
	struct complex c[n];
	for (int i=0;i<n;i++){
		printf("Enter real part of number%d: ",i+1);
		scanf("%d",&c[i].real);
		printf("Enter imaginary part of number%d: ",i+1);
		scanf("%d",&c[i].complex);
	}
	add_complex(c,n);
}
