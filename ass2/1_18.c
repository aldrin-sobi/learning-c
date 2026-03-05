#include<stdio.h>
#include<string.h>
void pri (int a){
    char b[3];
    int i = 0;
    while(a>0){
        b[i++] = '0' + a%10;
        a /= 10;
    }
    while(--i >= 0){
        putchar(b[i]);
    }
}

int main(){
    char p='a',a[10];
    int i;

    for(i=0;i<9 && p!='\n';i++){ 
        p = getchar();
        if (p=='\n')
        a[i] = '\0';
        else
        a[i]=p;
    }

    for(i=0;a[i]!='\0';i++)
{
    pri(a[i]);
    printf(" \n");
}
    return 0;
}
