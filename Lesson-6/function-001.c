#include<stdio.h>

void namaste();
void bonjour();
void Hola();

int main(){
    printf("Enter i for Indian and f for French or m for mexican :");
    char ch;
    scanf("%c", &ch);

    if(ch == 'i'){
        namaste();
    }
    if(ch == 'm'){
        Hola();
    } else{
        bonjour();
    }
    return 0;
}

void namaste(){
    printf("Namaste");
}

void bonjour(){
    printf("Bonjour");
}

void Hola(){
    printf("Hola");
}