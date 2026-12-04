#include<PROCESS_COPY.h>

int Block_cur(const char *srcfile,int pronum)
{
	struct stat st;
	if(stat(srcfile,&st)==-1)
	{
		perror("获取文件信息失败\n");
		return -1;
	}
	long filesize=st.st_size;
	if(filesize % pronum == 0)
	{
		return filesize/pronum;
	}
	else
	{
		return (filesize/pronum)+1;
	}
	return 0;
}
