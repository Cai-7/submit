#include <stdio.h>
#include <string.h>

void add(char *A, char *B, char *answer)
{
    int len1 = strlen(A);
    int len2 = strlen(B);
    for (int i = 0; i < (len1 > len2 ? len1 : len2); i++)
    {
        int a, b;
        if (i <= len1 - 1)
            a = A[len1 - i - 1] - '0';
        else
        {
            a = 0;
        }
        if (i <= len2 - 1)
            b = B[len2 - i - 1] - '0';
        else
        {
            b = 0;
        }
        int g = answer[i] - '0';
        answer[i] = (a + b + g) % 10 + '0';
        answer[i + 1] = (a + b + g) / 10 + '0';
    }
}
int main()
{
    char A[100], B[100];
    char answer[101] = {'0'};
    printf("请输入两个数：");
    scanf("%s %s", A, B);
    add(A, B, answer);
    int len = strlen(answer);
    int i, j = len - 1;
    while (j > 0 && answer[j] == '0')
    {
        j--;
    }

    for (i = j; i >= 0; i--)
    {
        printf("%c", answer[i]);
    }
    printf("\n");
}
