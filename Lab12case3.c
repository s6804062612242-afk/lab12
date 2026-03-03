#include <stdio.h>
int fac(int n);
int fib(int n);
int main(){
    printf("%d\n",fac(5));
    printf("%d",fib(7));
}

int fac(int n){
    if(n>1){
        return n * fac(n-1);
    }else{
        return 1;
    }
}

int fib(int n){
    if(n<1){
        return 0;
    }
    if(n<3){
        return 1;
    }else{
        return fib(n-1)+fib(n-2);
    }
}
