#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
int main(){
	pid_t pid = fork();
	if(pid == 0 ){
		printf("Chld Exiting...");
		_exit(0);
	}
	else{
		printf("Parent sleeping...(Zombie exists now)\n");
		sleep(20);
		wait(NULL);
		printf("Parent collected child\n");
	}
	return 0;
}
