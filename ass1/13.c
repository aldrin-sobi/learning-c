#include<stdio.h>

int main(){
    int a,b;
    printf("how many inches\n");
    scanf("%d",&a);
    b=a%12;
    a=a/12;
    printf("there are %d feet and %d inches",a,b);
    return 0;
}