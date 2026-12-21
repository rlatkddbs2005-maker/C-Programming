#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int count, num, sum, group = 0;

    if ((fp = fopen("numbers.dat", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    while (fscanf(fp, "%d", &count) == 1) {
        sum = 0;
        for (int i = 0; i < count; i++) {
            fscanf(fp, "%d", &num);
            sum += num;
        }
        printf("Average of group %d is: %.2f\n", group, (double)sum / count);
        group++;
    }
    fclose(fp);
    return 0;
}
