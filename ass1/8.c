#include<stdio.h>

int main(){
    float a;
    const float b=0.621371;
    printf("no of km \n");
    scanf("%f",&a);
    a=a*b;
    printf("no. of miles is %f",a);
    return 0;
}