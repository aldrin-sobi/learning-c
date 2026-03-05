#include<stdio.h>
#include<string.h>
int main(){
    char c='a',a[10];
    int i;
    for(i=0;i<9 && c!='\n';i++){ 
        c = getchar();
        a[i]=c;
    }
    a[i] = '\0';
    putchar('0'+i-1);
    return 0;
}
