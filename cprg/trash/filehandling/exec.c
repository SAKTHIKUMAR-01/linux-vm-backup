#include<stdio.h>
#include<unistd.h>
#include <sys/wait.h>
int main(){
	pid_t pid = fork();
	if(pid ==0){
		char *args[]={"/bin/ls","-1",NULL};
		execv("/bin/ls",args);
		perror("execv");
		_exit(1);
	}
	else if (pid>0){
		wait(NULL);
		printf("Child Finished\n");
	}
	return 0;
}
