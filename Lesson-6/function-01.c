#include<stdio.h>

//THIS IS THE DECLARATION WHERE WE DECLARE OUR FUCNTION FOR WORK 
void printhello();
void printgoodbye();


int main(){     //This is the place where we calling the function for using 

    printhello();  // first one perform first then second one perform then after the completing the calls it return 0 
    printgoodbye();
    return 0;
}

//**THIS IS OUR DEFINATION PART WHERE WE DEFINE OUR FUCNTION WORKS WHAT IT DOING IN THE PROGRAMM
void printhello(){ 
    printf("Hello\n");
}

void printgoodbye(){
    printf("Good bye xD\n");
}