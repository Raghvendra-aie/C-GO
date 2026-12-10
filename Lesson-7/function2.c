#include<stdio.h>

void max(int a , int b);
void min(int a , int b);
void evenodd(int n);
void factorial(int n );

int main(){
    factorial(8);
    max(9,3);
    min(22,12);
    evenodd(9);
}

void max(int a , int b){
    printf("Maximum = %d\n" , a>b ? a:b );
}

void min(int a , int b ){
    printf("Minimum = %d\n" , a<b ? a:b);
}

void evenodd(int n){
    printf(n%2==0 ? "Even" : "Odd");
}

void factorial(int n){
    int fact = 1;
    for(int i = 1 ; i <= n ; i++){
        fact = fact * i;
    }    
    printf("Factorial of %d = %d\n" , n , fact);

}