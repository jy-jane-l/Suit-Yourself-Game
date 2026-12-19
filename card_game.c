// Suit Yourself! | Simple Game-the-Card Game [C]
// With 3 guesses for the suit and 2 guesses for the number, can you identify the correct card from the deck?

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(void)
{
    int dealer_suit, dealer_number, guess_suit_1, guess_suit_2, guess_suit_3, guess_number_1, guess_number_2;
    printf("Let's play a game of Guess the Card!\n");
    srand((unsigned) time(NULL));
    dealer_suit = rand()%3+1;
    dealer_number = rand()%12+1;
    printf("Dealer picked a random card.\n");
    printf("What is the card suit?\n");
    printf("Enter 1 for SPADE; 2 for HEART; 3 for CLUB; 4 for DIAMOND: ");
    scanf("%d", &guess_suit_1);
    if (guess_suit_1 != dealer_suit)
        {
            printf("You guessed wrong!\n");
            if ((dealer_suit==2)||(dealer_suit ==4))
                printf("Hint: The color of the card is red!\n");
            else 
                printf("Hint: The color of the card is black!\n");
            
            printf("What is the card suit?\n");
            printf("Enter 1 for SPADE; 2 for HEART; 3 for CLUB; 4 for DIAMOND: ");
            scanf("%d", &guess_suit_2);
                if (guess_suit_2 != dealer_suit)
                {
                    printf("You guessed wrong!\n");
                    if ((dealer_suit==2)||(dealer_suit ==4))
                    printf("Hint: The color of the card is red!\n"); 
                    else 
                    printf("Hint: The color of the card is black!\n");
                    printf("What is the card suit?\n");
                    printf("Enter 1 for SPADE; 2 for HEART; 3 for CLUB; 4 for DIAMOND: ");
                    scanf("%d", &guess_suit_3);
                    if (guess_suit_3 != dealer_suit)
                    {
                    printf("You guessed wrong!\n");
                    if ((dealer_suit==2)||(dealer_suit ==4))
                    printf("Hint: The color of the card is red!\n");
                    else 
                    printf("Hint: The color of the card is black!\n");   
                    }
                else 
                printf("You guessed right!\n");
                
            }
        }    
        
    else
        printf("You guessed right!\n");
        
    printf("What is the card number?\n");
    printf("Enter a number between 1 and 13: ");
    scanf("%d", &guess_number_1);
        if (guess_number_1 < dealer_number)
            {
            printf("Your number is too low.\n");
            printf("One more chance.\n");
            printf("Enter a number between 1 and 13: ");
            scanf("%d", &guess_number_2);
                if (guess_number_2 == dealer_number)
                    printf("You guessed right!");
                else 
                    printf("You guessed wrong! The card number is %d.", dealer_number);
            }
        else if (guess_number_1 > dealer_number)
            {
            printf("Your number is too high.\n");
            printf("One more chance.\n");
            printf("Enter a number between 1 and 13: ");
            scanf("%d", &guess_number_2);
                if (guess_number_2 == dealer_number)
                    printf("You guessed right!");
                else 
                    printf("You guessed wrong! The card number is %d.", dealer_number);
            }
            
        else 
            printf("You guessed right!");

    return 0;
}
