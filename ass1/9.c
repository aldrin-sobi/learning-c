#define pi 3.14159265359

#include<stdio.h>

int main(){
    float a;
    printf("enter the radius\n");
    scanf("%f",&a);
    a=a*a*pi;
    printf("the area is %f",a);
    return 0;
}