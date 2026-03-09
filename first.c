#include<stdio.h>
int main(){
	int a,sum = 0,r,h;
	scanf("%d",&a);
	loop: if(a!=0){
		r = a%10;
		sum = sum*10+r;
		a /= 10;
		goto loop;
	}
	
	printf("%d",sum);
}
