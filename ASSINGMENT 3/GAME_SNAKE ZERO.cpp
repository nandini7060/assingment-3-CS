#include <stdio.h>
#include <conio.h>   
#include <stdlib.h>
#include <time.h>

int main() {
    char playAgain;

    do {
        int x = 5, y = 5;          
        int fx, fy;                
        int score = 0;
        char dir = 'd';           

        srand(time(0));
        fx = rand() % 20;
        fy = rand() % 20;

        system("cls");
        printf("-------IF YOU ARE ZERO EAT F----------\n");
        printf("INSTRUCTIONS\n");
        printf("u-UP\nd-DOWN\nl-LEFT\nr-RIGHT\n");
        printf("---------ENJOY_THE_GAME------------\n");

        printf("\nPress any key to START the game...");
        getch();  

        while (1) {
            if (kbhit()) dir = getch();

            if (dir == 'u') y--;
            if (dir == 'd') y++;
            if (dir == 'l') x--;
            if (dir == 'r') x++;

            if (x < 0 || x >= 20 || y < 0 || y >= 20) {
                printf("\nGAME OVER! Score = %d\n", score);
                break;
            }

            if (x == fx && y == fy) {
                score++;
                fx = rand() % 20;
                fy = rand() % 20;
            }

            system("cls");  

            for (int i = 0; i < 20; i++) {
                for (int j = 0; j < 20; j++) {
                    if (i == y && j == x)       printf("0");
                    else if (i == fy && j == fx) printf("F");
                    else                         printf(".");
                }
                printf("\n");
            }

            printf("\nScore: %d\n", score);
            _sleep(150);
        }

        printf("\nDo you want to play again? (Y/N): ");
        playAgain = getch();

    } while (playAgain == 'Y' || playAgain == 'y');

    printf("\nThanks for playing!\n");

    return 0;
}
