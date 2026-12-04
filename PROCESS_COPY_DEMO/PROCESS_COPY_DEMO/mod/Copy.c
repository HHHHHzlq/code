#include<PROCESS_COPY.h>

//编码完成后编译为Copy,每个进程重载此程序完成拷贝任务

int main(int argc,char **argv)
{
	//打开文件，偏移读写位置，按要求数据量 read/write即可
	int fd_s=open(argv[1],O_RDONLY);
	if(-1==fd_s)
	{
		perror("open secfile fail\n");
		return -1;
	}
	int fd_d=open(argv[2],O_RDWR|O_CREAT,0775);
	if(-1==fd_d)
	{
		perror("open destfile fail\n");
		close(fd_s);
		return -1;
	}
	off_t offset=atoi(argv[3]);
	int blocksize=atoi(argv[4]);
	lseek(fd_s,offset,SEEK_SET);
	lseek(fd_d,offset,SEEK_SET);
	char buf[4096];
	int total=0;
	int cur=blocksize;
	while(total<blocksize)
	{
		int rsize=blocksize-total;
		int r=read(fd_s,buf,rsize);
		if(r==0)
		{
			break;
		}
		if(r==-1)
		{
			perror("read fail\n");
		}
		int w=write(fd_d,buf,r);
		if(w==-1)
		{
			perror("write fail\n");
			break;
		}
		total+=r;
	}
	close(fd_s);
	close(fd_d);
	return 0;
}
