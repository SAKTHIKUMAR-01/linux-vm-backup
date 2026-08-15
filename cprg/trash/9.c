#include<stdio.h>
typedef union{
	unsigned char value;
	struct{
		unsigned char p:1;
		unsigned char c:1;
		unsigned char ov;
		unsigned char rs0;
		unsigned char rs1;
		unsigned char f0;
		unsigned char ac;
		unsigned char cy;
	}bits;
}psw;
int main(){
	psw d;
	d.value=0x80;
	/*d.bits.cy=1;
	d.bits.rs1=1;*/
	printf("psw= 0x%02X\n",d.value);
	printf("CY= %d\n", d.bits.cy);
	printf("AC= %d\n", d.bits.ac);
	printf("F0= %d\n", d.bits.f0);
	printf("RS1= %d\n", d.bits.rs1);
	printf("RS0= %d\n", d.bits.rs0);
	printf("OV= %d\n", d.bits.ov);
	printf("P = %d\n", d.bits.p);
	
	
}
