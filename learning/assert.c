#include<stdio.h>
#include<assert.h>

void check(int x){
	assert(x > 0);
	printf("succedd!\n");

	return;
}

int main(){
	check(5);

	return 0;
}
