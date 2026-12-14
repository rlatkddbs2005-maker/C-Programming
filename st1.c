#include <stdio.h>
struct EMPRECORDSS {
    char name[20];
    int age;
};
struct EMPRECORDSS changeage(struct EMPRECORDSS emp) {
    emp.age = 25;
    return emp;
}
int main() {
    struct EMPRECORDSS employee = {"Kim", 20};
    struct EMPRECORDSS newemp;
    newemp = changeage(employee);
    printf("이름은 %s이고 나이는 %d입니다.", newemp.name, newemp.age);
    return 0;
}