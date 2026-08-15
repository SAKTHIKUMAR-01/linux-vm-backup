#include<stdio.h>
enum devicestate{
	off,on='a',error
};
union device{
	int id;
	enum devicestate state;
	char code;
};
int main(){
	union device d;
	d.state=error;
	printf("State :%d",d.state);
	d.id=101;
	printf("Device ID: %d",d.id);
	d.code='a';
	printf("Device Code: %c",d.code);
}
