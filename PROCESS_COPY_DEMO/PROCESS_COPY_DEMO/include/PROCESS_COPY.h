#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<sys/wait.h>


int Check_pram(const char * srcfile,int argc,int pronum);
int Block_cur(const char *srcfile,int pronum);
int Process_create(const char *srcfile,const char *destfile,int pronum,int blocksize);
int Process_wait(void);
