#include<stdio.h>
int po(int s,int a){
    int su=1;
    while(a>0){
        su=su*s;
        a--;
    }
    return su;
}
float sqr(int a){
    float b=0;
    while(a>0){
        b++;
        a=a-((2*b)+1);
    }
    return b;
}
int main(){
    int x1,x2,y1,y2;
    float b1,b2,d;
    printf("enter the first x \n");
    scanf("%d",&x1);
    printf("enter the first y \n");
    scanf("%d",&y1);
    printf("enter the second x \n");
    scanf("%d",&x2);
    printf("enter the second y \n");
    scanf("%d",&y2);
    b1=po((x1-x2),2);
    b2=po((y1-y2),2);
    d=sqr(b1+b2);
    printf("the answer %f",d);
    return 0;
}