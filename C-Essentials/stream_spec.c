#include<stdio.h>
int main(int argc,char* argv[]){
if(argc!=2){
fprintf(stdout,"Two args needed");
return 1;
}
for(int i=0;argv[i]!=NULL;i++)
{
fprintf(stdout,"%s\n",argv[i]);
}}
