#include<stdio.h>
int main(){
    int n=0;
    for(int k=0 ; k<6 ; k++){
        switch(k%3) {
            default: n+=5;
            case 0: n*=2; break;
            case 1: n+=-1;

        } 
    }
    printf("%d" , n);
}