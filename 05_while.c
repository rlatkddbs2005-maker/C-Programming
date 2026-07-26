#include <stdio.h>
int main()
{
    int Number, Sum = 0;
    int i = 1;
    printf("정수를 입력해주세요");
    scanf("%d", &Number);
    while (i <= Number)
    {
        Sum = Sum + i;
        i++;
    }
    printf("%d", Sum);
    return 0;
}