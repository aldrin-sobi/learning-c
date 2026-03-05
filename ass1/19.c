#include<stdio.h>

int main(){
    float c,b;
    int a;
    printf("enter the price\n");
    scanf("%f",&b);
    printf("enter the amount paid\n");
    scanf("%d",&a);
    b=a-b;
    a=b;
    c=b-a;
    if(c<.5)
    b-=c;
    else{
    b-=c;
    b+=1;}
    printf("the balance %f",b);
    return 0;
}