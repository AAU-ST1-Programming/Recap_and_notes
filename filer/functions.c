#include <stdio.h>

int add(int v1, int v2);

int main()
{
    int a = 3;
    int b = 6;
    int c;

    c = add(a, b);

    printf("%03i + %i = %d\n", a, b, c);

    return 0;
}

int add(int v1, int v2)
{
    int v3 = v1 + v2;
    return v3;
    // return v1 + v2;
}