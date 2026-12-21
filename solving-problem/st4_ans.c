#include <stdio.h>
#include <stdlib.h>

struct ITEM {
    char name[20];
    int qty;
    double price;
};

int main(void) {
    struct ITEM items[3] = {
        {"Pen", 10, 1200.50},
        {"Book", 3, 15000.00},
        {"Cup", 25, 3500.75}
    };
    FILE *myfile;
    char line[100];
    int lcount = 0;

    /* 쓰기 */
    if ((myfile = fopen("shop.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    for (int i = 0; i < 3; i++) {
        fprintf(myfile, "%-8s%4d%10.2f\n", items[i].name, items[i].qty, items[i].price);
    }
    fclose(myfile);

    /* 읽기 */
    if ((myfile = fopen("shop.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    while (fgets(line, sizeof(line), myfile) != NULL) {
        lcount++;
        printf("Line %d: %s", lcount, line);
    }
    fclose(myfile);

    return 0;
}
