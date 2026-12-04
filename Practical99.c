// Increment-Decrement Simulation
#include <stdio.h>

void printSequence(int N) {
    int i;

    printf("Sequence:");

    for (i = 1; i <= N; i++) {
        printf(" %d", i);
    }

    printf("\nFinal Counter: %d\n", i);
}

int main() {
    int N;
    scanf("%d", &N);

    printSequence(N);

    return 0;
}

