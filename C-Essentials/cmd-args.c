#include<stdio.h>
int main(int argc,char *argv[]){
printf("argc=%d\n",argc);
for(int i=0;argv[i]!=NULL;i++){
printf("%s ",argv[i]);	
}
printf("\n");
}
