#include<stdio.h>
int main()
{
    int num, temp, d, s = 0, i, fact;
    printf("Enter a positive number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0)
    {
        d = temp % 10;
        fact = 1;
        for (i = 1; i <= d; i++)
        {
            fact = fact * i;
        }

        s = s + fact;
        temp = temp / 10;
    }
    if (num == s)
    {
        printf("Krishnamurthy (Strong) number");
    }
    else
    {
        printf("Not a Krishnamurthy number");
    }
    return 0;
}
