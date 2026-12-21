#include <stdio.h>
struct EMPRECORDSS {
    char name[20];
    int age;
};
void changeage(struct EMPRECORDSS *emp) {
    emp -> age = 25;
}
int main() {
    struct EMPRECORDSS employee = {"Kim", 20};
    changeage(&employee);
    printf("이름은 %s이고 나이는 %d입니다.", employee.name, employee.age);
    return 0;
}