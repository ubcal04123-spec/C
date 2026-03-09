#include<stdio.h>
int main(){
	int i =10;
	loop: if(i<100){
		if(i%2==0){
			i++;
			goto loop;
		}
		else{
			if(i%10+i/10 == 7){
				printf("%d\n",i);
				i++;
				goto loop;
			}
			else{
				i++;
				goto loop;
			}
			
		}
	}
	return 0;
}
/*
l4-9
#include<stdio.h>
int main(){
	int i =10;
	loop: if(i<100){
		if(i%2==0){
			i++;
			goto loop;
		}
		else{
			if(i/10 == 7){
				printf("%d\n",i);
				i++;
				goto loop;
			}
			else{
				i++;
				goto loop;
			}
			
		}
	}
	return 0;
}
/*
l4-8
#include<stdio.h>
int main(){
	int i =10;
	loop: if(i<100){
		if(i%2!=0){
			i++;
			goto loop;
		}
		else{
			if(i%10+i/10 == 6){
				printf("%d\n",i);
				i++;
				goto loop;
			}
			else{
				i++;
				goto loop;
			}
			
		}
	}
	return 0;
}
/*
l4-7
#include<stdio.h>
int main(){
	int i =10;
	loop: if(i<100){
		if(i%2==0){
			i++;
			goto loop;
		}
		else{
			if(i%10+i/10 == 7){
				printf("%d\n",i);
				i++;
				goto loop;
			}
			else{
				i++;
				goto loop;
			}
			
		}
	}
	return 0;
}

/*
l4-6
#include<stdio.h>
int main(){
	int i =10;
	loop: if(i<20){
		if(i%2==0){
			i++;
			goto loop;
		}
		else{
			printf("%d\n",i);
			i++;
			goto loop;
		}
	}
	return 0;
}
/*
l4-5
#include<stdio.h>
int main(){
	int i = 1;
	loop: if(i<10){
		if(i%2==0){
			i++;
			goto loop;
		}
		else{
			printf("%d\n",i);
			i++;
			goto loop;
		}
	}
	return 0;
}
/*
l4-4
#include<stdio.h>
int main(){
	int i = 6,sum=0;
	loop : if(i>0){
		sum +=i;
		printf("%d\n",sum);// 6+5=11+4=15+3=18+2=20+1=21
		i--;
		goto loop;
	}
	return 0;
}
/*
l4-4
#include<stdio.h>
int main(){
	int i = 1,sum=0;
	loop: if(i<6){
		sum += i; //1+2=3+3=6+4=10+5=15
		i++;
		goto loop;
	}
	printf("%d\n",sum);
	return 0;
}
/*
l4-2
#include<stdio.h>
int main(){
	int i = 5;
	loop: if(i>0){
		printf("%d\n",i);
		i--;
		goto loop;
	}
	return 0;
}
/*l4-2
#include<stdio.h>
int main(){
	int i = 1;
	loop: if(i<6){
		printf("%d\n",i);
		i++;
		goto loop;
	}
	return 0;
}
*/
