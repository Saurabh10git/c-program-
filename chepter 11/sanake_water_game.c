//concept
//rand() + srand(time(NULL)) se random computer choice
//switch, if-else, functions, aur const char * return
//Loops (for aur do-while) multiple rounds aur replay ke liye
//Input validation, aur lowercase conversion
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Choices: 's' = Snake, 'w' = Water, 'g' = Gun */

char getComputerChoice(void) {
    int r = rand() % 3;
    if (r == 0) return 's';
    if (r == 1) return 'w';
    return 'g';
}

const char *nameOf(char c) {
    switch (c) {
        case 's': return "Snake";
        case 'w': return "Water";
        case 'g': return "Gun";
    }
    return "Unknown";
}

/* returns 1 = player wins, -1 = computer wins, 0 = draw */
int decide(char player, char comp) {
    if (player == comp) return 0;

    /* Snake drinks Water, Water damages Gun, Gun kills Snake */
    if ((player == 's' && comp == 'w') ||
        (player == 'w' && comp == 'g') ||
        (player == 'g' && comp == 's'))
        return 1;

    return -1;
}

int main(void) {
    char player, comp, again;
    int rounds, i;
    int pScore = 0, cScore = 0, draws = 0;

    srand((unsigned)time(NULL)); // Seed the random number generator

    printf("=====================================\n");
    printf("     SNAKE  --  WATER  --  GUN\n");
    printf("=====================================\n");
    printf("Rules: Snake drinks Water\n");
    printf("       Water damages Gun\n");
    printf("       Gun kills Snake\n\n");

    do {
        printf("Kitne rounds khelne hain? ");
        if (scanf("%d", &rounds) != 1 || rounds <= 0) {
            printf("Invalid number, 3 rounds set kar diye.\n");
            rounds = 3;
            while (getchar() != '\n');
        }

        for (i = 1; i <= rounds; i++) {
            printf("\n--- Round %d/%d ---\n", i, rounds);
            printf("Choose: (s) Snake, (w) Water, (g) Gun : ");
            scanf(" %c", &player);

            if (player >= 'A' && player <= 'Z') player += 32; /* to lowercase */

            if (player != 's' && player != 'w' && player != 'g') {
                printf("Galat input! Ye round skip hua.\n");
                continue;
            }

            comp = getComputerChoice();
            printf("You     : %s\n", nameOf(player));
            printf("Computer: %s\n", nameOf(comp));

            int result = decide(player, comp);
            if (result == 1) {
                printf("Result  : Tu jeet gaya!\n");
                pScore++;
            } else if (result == -1) {
                printf("Result  : Computer jeet gaya!\n");
                cScore++;
            } else {
                printf("Result  : Draw!\n");
                draws++;
            }
        }

        printf("\n========== FINAL SCORE ==========\n");
        printf("You      : %d\n", pScore);
        printf("Computer : %d\n", cScore);
        printf("Draws    : %d\n", draws);

        if (pScore > cScore)      printf("Overall winner: YOU!\n");
        else if (cScore > pScore) printf("Overall winner: COMPUTER!\n");
        else                      printf("Overall: Match tie!\n");

        printf("\nPhir se khelna hai? (y/n): ");
        scanf(" %c", &again);

        if (again == 'y' || again == 'Y') {
            pScore = cScore = draws = 0;
        }
    } while (again == 'y' || again == 'Y');

    printf("\nThanks for playing, bhai!\n");
    return 0;
}