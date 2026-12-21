#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct VOTE {
    char region[50];
    int age;
    char cand[50];
};

void count_votes(struct VOTE v[], int n, int step) {
    char *names[3] = {"Washington", "Lincoln", "Roosevelt"};
    int votes[3] = {0, 0, 0}, total = 0;

    for (int i = step - 1; i < n; i += step) {
        for (int k = 0; k < 3; k++)
            if (strcmp(v[i].cand, names[k]) == 0)
                votes[k]++;
        total++;
    }
    for (int k = 0; k < 3; k++) {
        printf("%s %.2f%% (%d)", names[k], 100.0 * votes[k] / total, votes[k]);
        if (k < 2)
            printf(", ");
        else
            printf("\n");
    }
}

int main() {
    struct VOTE v[3000];
    FILE *fp;
    int n = 0;

    if ((fp = fopen("vote.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    while (fscanf(fp, "%s %d %s", v[n].region, &v[n].age, v[n].cand) == 3)
        n++;
    fclose(fp);

    printf("Overall vote percentages:\n");
    count_votes(v, n, 1);
    printf("Sampling every 3rd row:\n");
    count_votes(v, n, 3);
    printf("Sampling every 10th row:\n");
    count_votes(v, n, 10);
    return 0;
}
