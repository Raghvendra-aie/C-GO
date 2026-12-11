#include<stdio.h>

void sum();
void max();
void min();
void evenodd();
void factorial();

int main(){
    int option;
    printf("----------------------UTLITY TOOLKIT------------------------\n");
    do
    {
        printf("\nChoose the operation :\n1 - Addition\n2 - Find Maximum\n3 - Find Minimum\n4 - Check Even or ODD\n5 - Find Factorial\n6 - Exit\nEnter the Operation NUmber : ");
        scanf("%d",&option);     
        
        switch(option){
            case 1 :
                sum();
                break; 
            case 2 :
                max();
                break;
            case 3 :
                min();
                break;
            case 4 :
                evenodd();
                break;
            case 5 :
                factorial();
                break;
            case 6 :
                printf("Thank YOU");
                break;
            default :
                printf("Wrong Option");
            } 
        }while (option != 6);
    return 0;
    
}

void sum(){
    int a , b ;
    printf("Enter First Number : ");
    scanf("%d",&a);
    printf("Enter second Number : ");
    scanf("%d",&b);
    printf("Sum of %d and %d = %d\n" , a , b , a+b);
}

void max(){
    int a , b;
    printf("Enter Two Number : ");
    scanf("%d",&a);
    scanf("%d",&b);
    printf("Maximum = %d\n" , a>b ? a:b );
}

void min(){
    int a , b;
    printf("Enter Two Number : ");
    scanf("%d",&a);
    scanf("%d",&b);
    printf("Minimum = %d\n" , a<b ? a:b);
}

void evenodd(){
    int n;
    printf("Enter the Number : ");
    scanf("%d",&n);
    printf(n%2==0 ? "Even" : "Odd");
}

void factorial(){
    int n ;
    printf("Enter the Number : ");
    scanf("%d",&n);
    int fact = 1;
    for(int i = 1 ; i <= n ; i++){
        fact = fact * i;
    }    
    printf("Factorial of %d = %d\n" , n , fact);

}