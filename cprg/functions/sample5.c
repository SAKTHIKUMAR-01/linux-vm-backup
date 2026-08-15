#include<stdio.h>
int tot;
float avg;
void total(int m1,m2,m3,m4,m5){
	total=m1+m2+m3+m4+m5;
	printf("%d",total);
}
void average(int tot){
	avg=total/5;
	printf("%f",avg);
	}
void percent(float avg){
	float per=(avg*100);
	printf("%f",per);
}
int main(){
	int m1,m2,m3,m4,m5;
	printf("Enter the marks of 5 subjects");
	scanf("%d",m1);
	scanf("%d",m2);
	scanf("%d",m3);
	scanf("%d",m4);
	scanf("%d",m5);
	total(m1,m2,m3,m4,m5);
	average(tot);
	percent(avg);
	}
