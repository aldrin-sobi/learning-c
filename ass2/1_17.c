#include<stdio.h>
#include<string.h>
int main(){
    char p='a',a[10];
    int i;

    for(i=0;i<9 && p!='\n';i++){ 
        p = getchar();
        a[i]=p;
    }
    for(;a[i]>0;i--)
{
    putchar(a[i]);
}
    return 0;
}
