#include <stdio.h>
#include <math.h>
void swap(int *a,int *b){
	int temp= *b;
	*b=*a;
	*a=temp;
}
int main(){
	int a =5 ,b=10;
	printf("vi tri truoc swap: %d va %d\n",a,b);
	swap(&a,&b);
	printf("vi tri sau swap: %d va %d\n",a,b);
	
	
}
