#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>
int main() {
int c;
while(1) {
printf("1 List\n2 Copy\n3 Delete\n0 Exit\n> ");
if(scanf("%d",&c)!=1) return 0;
if(c==0) break;
if(c==2) {
char a[256],b[256];
printf("From: "); scanf("%255s",a);
printf("To: "); scanf("%255s",b);
FILE *in=fopen(a,"rb");
FILE *out=fopen(b,"wb");
if(in&&out){int ch;while((ch=fgetc(in))!=EOF)fputc(ch,out);printf("Copied\n");}
if(in)fclose(in);
if(out)fclose(out);
}
if(c==1) {
DIR *d=opendir(".");
struct dirent *e;
while((e=readdir(d))) printf("%s\n",e->d_name);
closedir(d);
}
if(c==3) {
char a[256];
printf("File: "); scanf("%255s",a);
if(remove(a)==0) printf("Deleted\n");
}
}
return 0;
}
