#include <stdio.h>
int main()
{
    int num, evensum = 0;
    printf("정수를 입력하세요\n 0을 입력하면 멈춥니다");
    scanf("%d", &num);
    while(num != 0)
    {
        if(num % 2 == 0) {
            evensum = evensum + num;
            printf("정수를 입력하세요");
            scanf("%d", &num);
        }
        else if(num % 2 != 0) { ///NOT을 쓸때는 !가 앞에
            printf("정수를 입력하세요");
            scanf("%d", &num);
        }    
        else if (num == 0)
            break;
    }
    printf("입력하신 짝수의 합은 %d입니다.", evensum);
    return 0;
}