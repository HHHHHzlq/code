#include<PROCESS_COPY.h>

int Check_pram(const char * srcfile,int argc,int pronum)
{
	if(srcfile==NULL)
	{
		printf("srcfile不能为空\n");
		return -1;
	}
	if(argc<3)
	{
		printf("参数数量不能少于3个\n");
		return -1;
	}
	if(pronum>100)
	{
		printf("进程数量超过100\n");
		return -1; 
	}
	return 0;
}

