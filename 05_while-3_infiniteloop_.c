#include <stdio.h>
int main()
{
    int number;
    while(1) {
        printf("1~3중 번호를 입력하세요");
        scanf("%d", &number);
        switch(number){
            case 1:
                printf("게임을 시작합니다.\n");
                break;
            case 2:
                printf("설정 창 입니다.\n");
                break;
            case 3:
                printf("프로그램을 종료합니다.\n");
                break;
            default:
            printf("잘못된 입력합니다.\n");
        }
        if(number == 3)
            break;
    }
    return 0;
}