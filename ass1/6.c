#include<stdio.h>

int main(){
    int a,q;
    printf("enter the number of seconds\n");
    scanf("%d",&a);
    q=a/60;
    a=a%60;
    printf("it's %d mins and %d seconds\n",q,a);
    return 0;
}