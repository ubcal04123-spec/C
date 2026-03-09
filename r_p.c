#include<stdio.h>
int main(){
    int min,high,i,flag;
    printf("Enter the two values:");
    scanf("%d %d",&min,&high);
    while(min<high){
        flag = 0;
        if(min <= 1){
            min++;
            continue;
        }
        for(i = 2 ; i<=min/2 ; i++){
            if(min% i== 0){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            printf("%d\n",min);
        }
        min++;
            
    }
    return 0;
}
