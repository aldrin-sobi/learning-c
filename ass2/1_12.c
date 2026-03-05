#include<stdio.h>
#include<string.h>

int main(){
    char a[6];
    int i = 0;
    while((a[i] = getchar()) != '\n' && i < 5){
        i++;
    }
    a[i] = '\0';
    i = 0;
    while(a[i]){
        putchar(a[i]);
        i++;
    }
    return 0;
}
