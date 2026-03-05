#include<stdio.h>
#include<string.h>
int main(){
    char p='a',a[10];
    int i;

    for(i=0;i<9 && p!='\n';i++){ 
        p = getchar();

        if(p<91 && p>13){
           a[i]=p+32;
        }

        else if (p==13)
        a[i] = '\0';
        
        else
        a[i]=p;
    }
    for(i=0;a[i]!='\0';i++)
{
    putchar(a[i]);
}
    return 0;
}
