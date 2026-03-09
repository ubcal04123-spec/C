#include<stdio.h>
int main(){
	int a, sum = 0,t,r;
	scanf("%d",&a);
	loop: if(a!=0){
		r = a% 10;
		sum = sum+r;
		a = a/10;
		goto loop;
	}
	if(sum < 10){
		printf("%d",sum);
	}
	else{
		int x,z=0;
		loop2: if(sum!=0){
			x = sum% 10;
			z = z+r;
			sum = sum/10;
			goto loop2;
	}
	printf("%d",z);
	}
	
}
/*
24
#include<stdio.h>
int main(){
	int a,sum=0,r,t;
	scanf("%d",&a);
	t = a;
	loop: if(a!=0){
		r = a % 10;
		sum = sum+r;
		a = a/10;
		goto loop;
	}
	if(sum%2 == 0){
		printf("%d",t);
	}
	else{
		t = t - 5;
		printf("%d",t);
	}
}
/*
22
#include<stdio.h>
int main(){
	int a,t;
	scanf("%d",&a);
	t = a;
	a = a%100;
	a = a/10;
	if(a%2 == 0){
		printf("%d",t);
	}
	else{
		t = t - 5;
		printf("%d",t);
	}
}
/*
21
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a%2 == 0){
		printf("%d",a);
	}
	else{
		a = a - 5;
		printf("%d",a);
	}
}
/*
19
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	a = a/10;
	a = a*10 + 2;
	printf("%d",a);
}
/*
18
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	a = a% 10;
	a = 10+a;
	printf("%d",a);
}
/*
17
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	a = a/10;
	a = a*10;
	printf("%d",a);
}
/*
15
#include<stdio.h>
int main(){
	int a,rev=0,r,mr;
	scanf("%d",&a);
	mr = a % 100;
	a = a/100;
	loop: if(a!=0){
		r = a%10;
		rev = rev*10 + r;
		a = a/10;
		goto loop;
	}
	rev = rev*100 + mr;
	printf("%d",rev);
		
}


14
#include<stdio.h>
int main(){
	int a,rev=0,r;
	scanf("%d",&a);
	loop: if(a!=0){
		r = a%10;
		rev = rev*10 + r;
		a = a/10;
		goto loop;
	}
	printf("%d",rev);
		
}

13
#include<stdio.h>
int main(){
	int a,rev=0,r;
	scanf("%d",&a);
	loop: if(a!=0){
		r = a%10;
		rev = rev*10 + r;
		a = a/10;
		goto loop;
	}
	printf("%d",rev);
		
}

12
#include<stdio.h>
int main(){
	int a,sum=0,x;
	scanf("%d",&a);
	loop: if(a!=0){
		x = a % 10;
		sum = sum+x;
		a = a/10;
		goto loop;
		
	}
	printf("%d",sum);
}
*/
