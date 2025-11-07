#include<stdio.h>
int main() {
int num = 2, contador = 0;
while(contador<10) {
	int i; 
	int primo=1;
	for(i=2;i*i<=num;i++){
		if(num%i==0) {
			primo=0;
			break;	
		}
	}
	if(primo=1){
		printf("%d\n",num);
		contador++;
	}
	num++;
}
	return 0;
}
