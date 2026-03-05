#include<stdio.h>

int main(){
    int a=2,b,s=1;
    printf("enter the number");
    scanf("%d",&b);
    while(a>0){
        s=s*b;
        a--;
    }
    printf("the answer %d",s);
    return 0;
}