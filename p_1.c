/*#include<stdio.h>
int main(){
	int n,i,j;
	printf("line:");
	scanf("%d",&n);
	for(i = 1;i<=n; i++){
		for(j = 1; j<=i;j++){
			printf("* ");	
		}
		printf("\n");
	}
	return 0;	
}

#include<stdio.h>
int main(){
	int n,i,j;
	printf("No:");
	scanf("%d",&n);
	for(i = 1; i<=n;i++){
		for(j = 1; j<= i;j++){
			printf("%d ",j);
		}
		printf("\n");
	}
	return 0;
}


#include<stdio.h>
int main(){
	int n;
	printf("No:");
	scanf("%d",&n);
	if(n%2 == 0)
		printf("Even");
	else
		printf("odd");
	return 0;
}


#include<stdio.h>
int main(){
	int a,b;
	printf("no:");
	scanf("%d %d",&a,&b);
	if(a>b){
		printf("a gt b");
	}
	else if(a < b){
		printf("a lt b");
	}
	else{
		printf(" a e b");
	}
	
}


#include<stdio.h>
int main(){
	int i;
	for(i= 1 ; i<=5 ;i++){
		printf("%d\n",i);
	}
}


#include<stdio.h>
int main(){
	int n,sum = 0;
	do{
		scanf("%d",&n);
		sum += n;
	}
	while(n != 0);
	printf("sum: %d ",sum);
}



#include<stdio.h>
int main(){
	int n,max=10,i,sum =0;
	for(i = 1 ;i <= max;i++){
	scanf("%d",&n);
	if(n<0){
		break;
	}
	else{
		sum += n;
	}
	
	}
	printf("sum: %d",sum);
}

#include<stdio.h>
int main(){
	int n,i,max =10,sum = 0;
	for(i = 1;i <= max;i++){
		scanf("%d",&n);
		if(n<0){
			continue;
		}
		else{
			sum += n;
		}
	}
	printf("sum: %d",sum);
}


#include<stdio.h>
int main(){
	char op;
	int a,b,res;
	scanf("%c",&op);
	scanf("%d %d",&a,&b);
	
	switch(op)
	{
		case '+':
			res = a + b;
			printf("%d",res);
			break;
		case '-':
			res = a-b;
			printf("%d",res);
			break;
		default:
			printf("Default");
	}
}
*/
