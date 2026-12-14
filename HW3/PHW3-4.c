#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct PERSON {
    char name[50];
    int age;
    char hobby[50];
};
struct NAME_AGE {
    char name[50];
    int age;
};
struct NAME_HOBBY {
    char name[50];
    char hobby[50];
};

int main() {
    struct PERSON p[100];
    struct NAME_AGE na[100];
    struct NAME_HOBBY nh[100];
    FILE *fp, *out;
    int n = 0;

    if ((fp = fopen("personal.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    while (fscanf(fp, "%s %d %s", p[n].name, &p[n].age, p[n].hobby) == 3)
        n++;
    fclose(fp);

    for (int i = 0; i < n; i++) {
        strcpy(na[i].name, p[i].name);
        na[i].age = p[i].age;
        strcpy(nh[i].name, p[i].name);
        strcpy(nh[i].hobby, p[i].hobby);
    }

    if ((out = fopen("personal_name_age.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    for (int i = 0; i < n; i++)
        fprintf(out, "%s %d\n", na[i].name, na[i].age);
    fclose(out);

    if ((out = fopen("personal_name_hobby.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    for (int i = 0; i < n; i++)
        fprintf(out, "%s %s\n", nh[i].name, nh[i].hobby);
    fclose(out);
    return 0;
}
