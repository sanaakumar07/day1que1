#include <stdio.h>
int main(void)
{
int n, abc, x;
int a[100];
scanf("%d", &n);
for (int i = 0; i < n; i++)
{
scanf("%d", &a[i]);
}
scanf("%d", &abc);
scanf("%d", &x);
for (int i = n; i >= abc; i--)
{
a[i] = a[i - 1];
}
a[abc - 1] = x;
for (int i = 0; i <= n; i++)
{
printf("%d ", a[i]);
}
return 0;
}

