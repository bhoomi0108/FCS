#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main()
{
pid_t ret_value;
printf(“\n The process id is %d\n”,getpid());
ret_value = fork();
if(ret_value <0) {
printf(“\n fork failure \n”);}
else if(ret_value == 0){
printf(“\n The child processes \n”);
printf(“The process id is %d \n”,getpid());
sleep(20);
}
      else 
      {
       //wait();
       printf(“\n The parent process \n”);
       printf(“The Parent process is %d \n”,getpid());
       sleep(30);
       }
        return 0;
        }    
