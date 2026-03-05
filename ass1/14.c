#include<stdio.h>
#define pi 3.14159265359

int main(){
    float a,b;
    printf("enter the radius  :");
    scanf("%f",&a);
    a=pi*a*a*a;
    b=4*a/3;
    printf("the volume %f",b);
    return 0;
}