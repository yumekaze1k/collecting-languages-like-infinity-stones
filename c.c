#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const int MIN=1;
    const int MAX=100;
    int guess;
    int guesses=0;
    int answer;

    srand(time(0));
    answer = (rand() % (MAX - MIN + 1)) + MIN;

    do {
        printf("\nEnter your guess here big boy: ");
       if (scanf("%d",&guess)!=1) {
           printf("pls type valid input\n");
           int c;
           while ((c = getchar()) != '\n' && c != EOF);
           continue;
       }
        if (guess < MIN || guess > MAX) {
            printf("you fuckin suck that isn't even in the range bozo\n");
            continue;
        }
        guesses++;

        if(guess>answer)
        {
            printf("you fuckin suck too high\n");
        }
        else if (guess<answer) {
            printf("you fuckin suck too low\n");
        }
        else {
            printf("you have gotten it correctly in %d %s!!!\n", guesses, guesses==1? "try":"tries");
            }
        } while (guess != answer);

        return 0;
    }
