#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct ECG3Lead
{
    float I;
    float II;
    float III;
};

void location_squared(struct ECG3Lead arr[], int N);

int main()
{
    struct ECG3Lead arr[5];
    location_squared(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        printf("%i\n", arr[i].I);
    }

    return 0;
}

void location_squared(struct ECG3Lead arr[], int N)
{
    for (int i = 0; i < N; i++)
    {
        arr[i].I = i * i;
        arr[i].II = i * i;
        arr[i].III = i * i;
    }
}