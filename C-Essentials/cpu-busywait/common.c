#include<sys/time.h>
#include<stdio.h>
#include "common.h"
static double GetTime(void){
	struct timeval t;
	gettimeofday(&t,NULL);
	return (double)t.tv_sec+(double)t.tv_usec/1e6;
}
void Spin(int seconds){
	double start_time=GetTime();
        while((GetTime()-start_time)<(double)seconds){
		;
	}
}
