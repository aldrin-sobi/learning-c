#include<stdio.h>

int main(){
    float a,r,y,s;
    float sum=1;
    printf("enter the amount \n");
    scanf("%f",&a);
    printf("enter the rate\n");
    scanf("%f",&r);
    printf("enter the years\n");
    scanf("%f",&y);
    s=1+r;
     while(y>0){
        sum=sum*s;
        y--;
    }
    a=a*sum;
    printf("the area is %f",a);
    printf("\n%f",sum);
    return 0;
}