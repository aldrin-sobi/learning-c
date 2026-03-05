#include<stdio.h>

int main(){
    int a,b,c;
    printf("enter the length\n");
    scanf("%d",&b);
    printf("enter the hight\n");
    scanf("%d",&a);
    printf("enter the width\n");
    scanf("%d",&c);
    a=a*b*c;
    printf("the area %d",a);
    return 0;
}