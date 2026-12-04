#include<PROCESS_COPY.h>

int main(int argc,char **argv)
{
	const char * srcfile=argv[1];
	const char * destfile=argv[2];
	int pronum=0;
	int blocksize=0;
	if(argv[3]==0)
	{
		pronum=3;
	}
	else 
	{
		pronum=atoi(argv[3]);
	}
	if(Check_pram(srcfile,argc,pronum)==-1)
	{
		printf("参数校验失败\n");
		return -1;
	}
	blocksize=Block_cur(srcfile,pronum);
	if(blocksize==-1)
	{
		printf("分割进程失败\n");
		return -1;
	}
	if(Process_create(srcfile,destfile,pronum,blocksize)==-1)
	{
		printf("创建进程失败\n");
		return -1;
	}
	Process_wait();
	return 0;
}
