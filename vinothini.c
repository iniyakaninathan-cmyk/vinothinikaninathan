#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    char playAgain;

    srand(time(0));  

    do {
        printf("\n===== ROCK PAPER SCISSORS =====\n");
        printf("1. Rock\n2. Paper\n3. Scissors\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &userChoice);

        computerChoice = rand() % 3 + 1;

        printf("Computer chose: ");
        switch(computerChoice) {
            case 1: printf("Rock\n"); break;
            case 2: printf("Paper\n"); break;
            case 3: printf("Scissors\n"); break;
        }

        if(userChoice == computerChoice)
            printf("It's a Draw!\n");
        else if((userChoice == 1 && computerChoice == 3) ||
                (userChoice == 2 && computerChoice == 1) ||
                (userChoice == 3 && computerChoice == 2))
            printf("🎉 You Win!\n");
        else if(userChoice >=1 && userChoice <=3)
            printf("💻 Computer Wins!\n");
        else
            printf("Invalid choice!\n");

        printf("Play again? (y/n): ");
        scanf(" %c", &playAgain);

    } while(playAgain == 'y' || playAgain == 'Y');

    printf("Thanks for playing!\n");
    return 0;
}