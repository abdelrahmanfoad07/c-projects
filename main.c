#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void) {
    int guess = 0 , secret = 0 , tries = 0;

    srand(time(NULL));
     secret = rand() % 100 + 1;
    while (guess != secret) {
        printf("Guess a number between 1 to 100 \n");
        scanf("%d", &guess);
        tries++;
        printf("you typed %d \n", guess);

        if (guess > secret) {
            printf("Too High \n");



        }
        else if (guess < secret) {
            printf("Too Low \n");
        }
        else {
            printf("You got it in %d tries\n", tries);
        }
    }




    return 0;

}
