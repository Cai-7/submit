#include <stdio.h>
#include <string.h>

int main()
{
    char chars[100];
    scanf("%s", chars);
    int len = strlen(chars);
    char result[100];
    int a = 0;
    int b = 0;

    while (a < len)
    {
        char current = chars[a];
        int count = 0;

        while (a < len && chars[a] == current)
        {
            a++;
            count++;
        }

        result[b++] = current;

        if (count > 1 || count == 1)
        {
            if (count >= 10)
            {
                char num_str[10];
                int index = 0;

                while (count > 0)
                {
                    num_str[index++] = (count % 10) + '0';
                    count /= 10;
                }

                for (int i = index - 1; i >= 0; i--)
                {
                    result[b++] = num_str[i];
                }
            }
            else

            {
                result[b++] = count + '0';
            }
        }
    }

    for (int i = 0; i < b; i++)
    {
        printf("%c", result[i]);
    }
    printf("\n");
    return 0;
}