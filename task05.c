#include <stdio.h>

int totalScore(int a[], int n) {
    if (n == 0) return 0;
    return a[n - 1] + totalScore(a, n - 1);
}

int main() {
    int teams, rounds, threshold;
    printf("Enter number of teams: ");
    scanf("%d", &teams);

    printf("Enter number of rounds per team: ");
    scanf("%d", &rounds);

    int scores[teams][rounds];

    for (int i = 0; i < teams; i++) {
        printf("\nEnter scores for Team %d:\n", i + 1);
        for (int j = 0; j < rounds; j++) {
            scanf("%d", &scores[i][j]);
        }
    }

    printf("\nEnter threshold score: ");
    scanf("%d", &threshold);

    for (int i = 0; i < teams; i++) {
        int total = totalScore(scores[i], rounds);
        printf("\nTeam %d Total Score: %d\n", i + 1, total);

        if (total > threshold)
            printf("Status: Above Threshold\n");
        else
            printf("Status: Below Threshold\n");
    }

    return 0;
}
