#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int heads = 0, tails = 0;

    srand(time(NULL));

    printf("Tossing a coin...\n\n");

    for (int i = 1; i <= 3; i++) {
        if (rand() % 2 == 0) {
            printf("Round %d: Heads\n", i);
            heads++;
        } else {
            printf("Round %d: Tails\n", i);
            tails++;
        }
    }

    printf("\nHeads: %d\n", heads);
    printf("Tails: %d\n", tails);

if (heads > tails) {
    printf("\nYou won!\n");
} else {
    printf("\nYou lost!\n");
}

    return 0;
}
