#include<stdio.h>

void PrintTable(int n);

int main(){
    int n ; 
    printf("Enter a number n : ");
    scanf("%d",&n);

    PrintTable(n); //This is calling statement which has **ARGUMNET or ACTUAL PARAMETER** ==>  Basically it is the parameter which actual work for user **suppose user enter value so this parameter will run 
    
    return 0;
}

void PrintTable(int n){ //PARAMETER or FORMAL PARAMETER ==> it is just a value only for says or let there is a value exist
    for(int i = 1 ; i <= 10 ; i++){
        printf("%d\n" , i*n);
    }
}