#include <stdio.h>

int fibo(int n);

int main(void)
{
    int n;
    int ans;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n < 1 || n > 30)
    {
        printf("NG");
        return 0;
    }

    ans = fibo(n);
    printf("%d", ans);
    return 0;
}

int fibo(int n)
{
    if (n == 1 || n == 2)
    {
        return 1;
    }

    int prev2 = 1;
    int prev1 = 1;
    int curr = 1;

    for (int i = 3; i <= n; i++)
    {
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }

    return curr;
}