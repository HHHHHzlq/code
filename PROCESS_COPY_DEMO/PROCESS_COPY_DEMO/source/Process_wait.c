#include<PROCESS_COPY.h>

int Process_wait(void)
{
	pid_t zpid;
	while((zpid=waitpid(-1,NULL,WNOHANG))!=-1)
	{
		if(zpid>0)
		{
			printf("已回收子进程 pid=%d\n",zpid);
		}
		else if(zpid==0)
		{
			sleep(1);
		}

	}
	return 0;
}

