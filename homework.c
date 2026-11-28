#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<sys/fcntl.h>
#include<sys/mman.h>
#include<regex.h>
char * map_file(const char *file,int *psize)
{
	int fd;
	fd=open(file,O_RDWR);
	int size;
	size=lseek(fd,0,SEEK_END);
	*psize=size;
	char *ptr=NULL;
	ptr=mmap\\(NULL,size,PROT_READ|PROT_WRITE,MAP_PRIVATE,fd,0);
	close(fd);
	return ptr;
}
int main(void)
{
	char *ptr=NULL;
	int psize;
	ptr=map_file("hw.txt",&psize);
	char *copy_ptr=NULL;
	copy_ptr=ptr;
	regex_t preg;
	char * regex_str="<a[^<]+?href=\"\([^\"]+*?\)\"[^>]*?>\([^<]+?\)</a>";
	size_t nmatch=3;
	regmatch_t pmatch[nmatch];
	char buf[1024];
	int err;
	if((err=regcomp(&preg,regex_str,0))>0)
	{
		printf("regcomp error.\n");
	}
	while((regexec(&preg,ptr,nmatch,pmatch,0))==0)
	{
		bzero(buf,sizeof(buf));
		snprintf(buf,pmatch[1].rm_eo-pmatch[1].rm_so+1,"%s",ptr+pmatch[1].rm_so);
	ptr+=pmatch[0].rm_eo;
	printf("%s\n",buf);
	}
	munmap(copy_ptr,psize);
	regfree(&preg);
	return 0;
}
