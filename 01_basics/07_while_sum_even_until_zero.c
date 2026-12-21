#include <stdio.h>
int main()
{
    int num, evensum = 0;

    printf("정수를 입력하세요 (0 입력 시 종료): ");
    scanf("%d", &num);

    while (num != 0)
    {
        // 1. 짝수일 때만 더함 (홀수면 if문을 그냥 지나침)
        if (num % 2 == 0) {
            evensum += num;
        }
        printf("정수를 입력하세요 (0 입력 시 종료): ");
        scanf("%d", &num);
    }

    printf("입력하신 짝수의 합은 %d입니다.\n", evensum);
    return 0;
}