/*
l2-14
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a/100 == a%100){
			printf("1");
		}
		else{
			printf("0");
		}

	return 0;
}
/*
l2-13
#include<stdio.h>
int main(){
	int a,o,t;
	scanf("%d",&a);
	o = a%10;
	a = a/10;
	t = a%10;
	if(t == o){
			printf("1");
		}
		else{
			printf("0");
		}

	return 0;
}

/*
l2-12
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a/10 >= a%10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}

/*
l2-11
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a/10 <= a%10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}


/*l2-10
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a%10 > a/10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}


/*
l2-9
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a%10 < a/10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}


/*
l2-8
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a/10 != a%10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}


/*
l2-7
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a>10 && a<100){
		if(a/10 == a%10){
			printf("1");
		}
		else{
			printf("0");
		}
	}
	else{
		printf("Enter no. between 10 and 100");
	}
	return 0;
}

/*
l2-6
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a >= 50)
		printf("1");
	else
		printf("0");
	return 0;
}


/*
l2-5
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a <= 50)
		printf("1");
	else
		printf("0");
	return 0;
}


/*
l2-4
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a > 50)
		printf("1");
	else
		printf("0");
	return 0;
}


/*
l2-3
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a < 50)
		printf("1");
	else
		printf("0");
	return 0;
}

/*
l2-2
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a == 50)
		printf("0");
	else
		printf("1");
	return 0;
}

/*
l2-1
#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a == 50)
		printf("1");
	else
		printf("0");
	return 0;
}

/*
25
#include<stdio.h>
int main(){
	int a,sum = 0;
	scanf("%d",&a);
	while(a!=0){
		sum += a % 10;
		a = a/10;
	}
	if(sum>10){
		sum = sum/10 + sum%10;
	}
	printf("%d",sum);
	return 0;
}
*/
