#include<stdio.h>

int main(){
    int a,b,q;
    printf("enter the divisior\n");
    scanf("%d",&b);
    printf("enter the dividend\n");
    scanf("%d",&a);
    q=a/b;
    a=a%b;
    printf("the quotient %d\n",q);
    printf("the reminder %d",a);
    return 0;
}