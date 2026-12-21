#include <stdio.h>
struct STUDENT {
    char name[20];
    int score;
};
void bonus(struct STUDENT *std) {
    for(int i = 0; i < 3; i++) {
        if(std[i].score < 60) {
            std[i].score = std[i].score + 10;
        }
    }
}
int main() {
    struct STUDENT students[3] = {{"Lee", 55}, {"Park", 80}, {"Choi", 40}};
    bonus(students);
    for(int i = 0; i < 3; i++) {
        printf("%s %d\n", students[i].name, students[i].score);
    }
    return 0;
}
