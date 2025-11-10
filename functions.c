#include <stdio.h>

// function declaration
int add_numbers(int v1, int v2);

void fibonachi_rbf(int arr[], int N)
{
    for (int i = 0; i < N - 2; i++)
    {
        arr[i + 2] = arr[i] + arr[i + 1];
    }
}

int main()
{
    int a = 13;
    int b = 50;
    int c, d;
    int arr[1000] = {1, 2};

    // function call
    c = add_numbers(a, b);
    fibonachi_rbf(arr, 1000);

    printf("%d\n", d);
    return 0;
}

// function definition
int add_numbers(int v1, int v2)
{
    int v3 = v1 + v2;
    return v3;
    // return v1 + v2;
}