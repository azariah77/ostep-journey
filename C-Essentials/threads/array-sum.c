#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>
#define SIZE 1000
#define NUM_THREADS 4
int arr[SIZE];
int threads[NUM_THREADS];
typedef struct{
int thread_id;
int start;
int end;
}ThreadArgs;
void  *sum(void* arg){
ThreadArgs *targs=(ThreadArgs *)arg;
long sum=0;
for(int i=targs->start;i<targs->end;i++){
sum+=arr[i];
}
threads[targs->thread_id]=sum;
return NULL;
}
int main(void){
for(int i=0;i<SIZE;i++){
arr[i]=1;
}
pthread_t thread[NUM_THREADS];
ThreadArgs targs[NUM_THREADS];
int chunk_size=SIZE/NUM_THREADS;
for(int i=0;i<NUM_THREADS;i++){
targs[i].thread_id=i;
targs[i].start=chunk_size*i;
targs[i].end=(i==NUM_THREADS-1)?SIZE:(i+1)*chunk_size;
pthread_create(&thread[i],NULL,sum,&targs[i]);
}
for(int i=0;i<NUM_THREADS;i++){
pthread_join(thread[i],NULL);
}
int total=0;
for(int i=0;i<NUM_THREADS;i++){
total+=threads[i];
}
printf("The sum is %d\n",total);
return 0;
}
