#include <stdio.h>
#include <dirent.h>
void list_files(const char _path52path){DIR _d=52d=opendir(path);if(!d)return;struct dirent *e;while((e=readdir(d))){printf("%s\n",e->d_name);}closedir(d);}
