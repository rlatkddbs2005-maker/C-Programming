#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct PERSON {
    char name[50];
    int age;
    char hobby[50];
};

int main() {
    struct PERSON p[100];
    FILE *fp, *out;
    int n = 0;

    if ((fp = fopen("personal.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    while (fscanf(fp, "%s %d %s", p[n].name, &p[n].age, p[n].hobby) == 3)
        n++;
    fclose(fp);

    if ((out = fopen("group_by_age.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    for (int age = 0; age <= 120; age++) {
        int first = 1;
        for (int i = 0; i < n; i++) {
            if (p[i].age == age) {
                if (first) {
                    fprintf(out, "*** Group (Age=%d) ***\n", age);
                    first = 0;
                }
                fprintf(out, "%s %d %s\n", p[i].name, p[i].age, p[i].hobby);
            }
        }
    }
    fclose(out);

    if ((out = fopen("group_by_hobby.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    for (int i = 0; i < n; i++) {
        int done = 0;
        for (int k = 0; k < i; k++)
            if (strcmp(p[k].hobby, p[i].hobby) == 0)
                done = 1;
        if (done)
            continue;
        fprintf(out, "*** Group (Hobby: %s) ***\n", p[i].hobby);
        for (int j = i; j < n; j++)
            if (strcmp(p[j].hobby, p[i].hobby) == 0)
                fprintf(out, "%s %d %s\n", p[j].name, p[j].age, p[j].hobby);
    }
    fclose(out);
    return 0;
}
