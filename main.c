#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    unsigned int num;
    int win = 0;
    
    int seed = time(NULL);

    srand(seed);
        int secret = rand() % 100 + 1;
        printf("Guess the number (1–100)\n");
        for(int i=0;i < 10; i++){
        printf("Enter number secret: ");
        scanf("%u", &num);
        if(num < secret){
            puts("Too small");
        }
        else if(num > secret){
            puts("Too big");
        }
        else if(num == secret){
            printf("Win! secret number: %d !", secret);
            win = 1;
            break;
        }

    }
    if(!win){
        printf("You lose!");
    }
    
}