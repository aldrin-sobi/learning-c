#include<stdio.h>
#include<string.h>
int main(){
    char a[5];
    int i = 0;
    while(i<4){ 
        a[i] = getchar();
        putchar(a[i]);
        i++;
    }
    a[i] = '\0';
    return 0;
}
