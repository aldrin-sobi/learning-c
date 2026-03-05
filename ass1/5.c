#include<stdio.h>

int main(){
    int a,b,c;
    printf("enter the digits \n");
    scanf("%d",&b);
    scanf("%d",&a);
    scanf("%d",&c);
    a=(a+b+c)/3;
    printf("the average: %d",a);
    return 0;
}