#include<stdio.h>
#include<stdlib.h>
int main(int argc, char* argv[]){
	int n,d,h,temp,t,new_num;
	n=atoi(argv[1]);
	d=n%10;
	h=n/100;
	temp=n%100;
	t=temp/10;
	new_num=(h*h*h)+(t*t*t)+(d*d*d);
	if (new_num==n){
		printf("It is an amstrong number");
	}
	else{
		printf("It is not an amstrong number");
	}
}
