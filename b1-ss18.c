#include <stdio.h>
int main(){
	int a=10;
	int *ptr = &a;
	printf("Dia chi cua a %p\n",&a);
   printf("Gia tri cua a : %d\n", *ptr);
   return 0;
}

