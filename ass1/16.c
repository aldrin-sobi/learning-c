#include<stdio.h>

void smo(int,int);
void big(int,int);

int main(){
    int a,b;
    printf("enter the reference\n");
    scanf("%d",&a);
    printf("enter value \n");
    scanf("%d",&b);
    if(a>b)
    smo(a,b);
    else if(a<b)
    big(a,b);
    else
    printf("they are the same");
    return 0;
}
void smo(int a,int b){
    int p;
    p=a-b;
    p=(p*100)/a;
    printf("%d is %d%% smaller",b,p);
}
void big(int a,int b){
    int p;
    p=b-a;
    p=(p*100)/a;
    printf("%d is %d%% larger",b,p);
}