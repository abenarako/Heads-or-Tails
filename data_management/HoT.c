#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char name[100];
    int heads = 0, tails = 0;

    srand(time(NULL));

    printf("Who are you?\n");
    scanf("%99s", name);

    printf("\nHello, %s!\n\n", name);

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
    printf("Tails: %d\n\n", tails);

    if (heads > tails) {
        printf("%s won!\n", name);
    } else {
        printf("%s lost!\n", name);
    }

    return 0;
}
