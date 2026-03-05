#include<stdio.h>
#include<string.h>
int main(){
    char p='a',a[10];
    int i,b=0;

    for(i=0;i<9 && p!='\n';i++){ 
        p = getchar();
        if (p=='\n')
        a[i] = '\0';
        else
        a[i]=p;
        if(p==32)
        b++;
    }
    putchar('0'+b+1);
    return 0;
}