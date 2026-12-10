#include<stdio.h>

//Function declaration 
int sum (int a , int b);
void printhello();
int max(int a , int b );



int main(){
    //function Call
    printf("Sum = %d",sum(6,7) ); //printing
    printhello();
    printf("max = %d\n" , max(19,18));
    return 0;
}

//Function Defination
int sum(int a,int b){
    return a+b ; //Logic
}

void printhello(){
    for(int i = 1 ; i<= 5 ; i++ ){
        printf("Hello\n");
    }
}

int max(int a , int b){
    return a>=b ? a:b;
}

