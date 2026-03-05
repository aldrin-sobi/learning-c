#include<stdio.h>

int main(){
    int a,b;
    printf("enter the price \n");
    scanf("%d",&b);
    printf("enter the discount percentage \n");
    scanf("%d",&a);
    b=b-((a*b)/100);
    printf("the new price is %d",b);
    return 0;
}