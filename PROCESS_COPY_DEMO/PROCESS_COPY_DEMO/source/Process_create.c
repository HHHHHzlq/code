#include<PROCESS_COPY.h>
int Process_create(const char *srcfile,const char *destfile,int pronum,int blocksize)
{
	pid_t pid;
	int i;
	for(i=0;i<pronum;i++)
	{
		pid=fork();
		if(pid==0)
		{
			int offset=i*blocksize;
			char stroffset[20];
			char strblocksize[20];
			sprintf(stroffset,"%d",offset);
			sprintf(strblocksize,"%d",blocksize);
			execl("/home/colin/202511161/PROCESS_COPY_DEMO/mod/COPY","COPY",srcfile,destfile,stroffset,strblocksize,NULL);
			exit(1);
		}
	}
	return 0;
}
