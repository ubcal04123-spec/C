#include<stdio.h>
int main(){
	int n,r,sum=0;
	scanf("%d",&n);
	if (n>0 && n<10){
		printf("%d",&n);
	}
	else{
		if(n>0){
			while (sum>=10){
			r = n%10;
			sum += r;
			n = n/10;
			}		
		}
		printf("%d",sum);
	}
	
}
