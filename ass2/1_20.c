#include<stdio.h>
#include<string.h>
int main(){
    char p='a',a[10];
    int i,b=0;

    for(i=0;i<9 && p!='\n';i++){ 
        p = getchar();
        if (p==13)
        a[i] = '\0';
        else if(p==32)
        b++;
        else
        a[i]=p;
    }
    i=i-b;
    for(i=0;a[i]!='\0';i++)
{
    putchar(a[i]);
}
    return 0;
}