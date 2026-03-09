#include<stdio.h>
int main(){
	int a,sum = 0;
	scanf("%d",&a);
	while(a!=0){
		sum = sum*10 + a%10;
		a /= 10;
	}
	printf("%d",sum);
	return 0;
}

/*
l4-13
#include<stdio.h>
int main(){
	int a,sum = 0;
	scanf("%d",&a);
	while(a!=0){
		sum = sum*10 + a%10;
		a /= 10;
	}
	printf("%d",sum);
	return 0;
}
/*
l4-12
#include<stdio.h>
int main(){
	int a,sum = 0;
	scanf("%d",&a);
	while(a!=0){
		sum += a%10;
		a /= 10;
	}
	printf("%d",sum);
	return 0;
}

/*
l4-11
#include<stdio.h>
int main(){
	int a,sum = 0;
	scanf("%d",&a);
	while(a!=0){
		sum += 1;
		a /= 10;
	}
	printf("%d",sum);
	return 0;
}
/*
l4-10
#include<stdio.h>
int main(){
	int sum = 0,i;
	for(i=10; i <= 100;i++){
		if(i/10 == 7 && i%2 != 0){
			sum += i;	
		}
	}
	printf("%d",sum);
}
*/
