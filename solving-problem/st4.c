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
    if((myfile = fopen("shop.txt", "w")) == NULL) {
        printf("file Could Not Be Opened.\n");
        exit(1);
    }
    for(int i = 0; i < 3; i++) {
        fprintf("%-8s %4d %9.2f", items[i].name, items[i].qty, items[i].price);
    }
    fclose(myflie);
    if((myfile = fopen("shop.txt", "r")) == NULL) {
        printf("file Could Not Be Opened.\n");
        exit(1);
    }
    while()
}
