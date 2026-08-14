#include<stdio.h>
#include<stdlib.h>
int main(){
int n;
scanf("%d",&n);
int *arr=malloc(n*sizeof(int));
int *p=&arr[0];
for(int i=0;i<n;i++){
*(p+i)=i*10;
}
int *g=arr;
for(int i=0;i<n;i++){
printf("%d ",*(g+i));
}
}
