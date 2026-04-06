#include<stdio.h>
int main()
{
    int num, temp, c = 0, d, p, s = 0, i;

    printf("Enter a positive number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        c++;
        temp = temp / 10;
    }

    temp = num;
while (temp != 0)
    {
        d = temp % 10;
        p = 1;

        for (i = 1; i <= c; i++)
        {
            p = p * d;
        }

        s = s + p;
        temp = temp / 10;
    }
    if (num == s)
    {
        printf("Armstrong number");
    }
    else
    {
        printf("Not an Armstrong number");
    }

    return 0;
}

