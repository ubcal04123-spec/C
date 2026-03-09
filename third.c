#include<stdio.h>
int main(){
	int n,sum=0,t,r;
	scanf("%d",&n);
	t =n;
	while(n>0){
		r = n%10;
		sum += r;
		t = n/10;
	}
	printf("%d",sum);
return 0;
		
}
