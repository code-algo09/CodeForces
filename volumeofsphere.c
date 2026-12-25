#include<stdio.h>
int main(){
    int ch , l , c;
    l=0;
    c=0;
    while((ch=getchar()) != EOF){
        c++;
        if(c== '\n') l++;
        putchar(ch);
    }
    printf("%d %d " , l , c);
    return 0;
}