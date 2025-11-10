#include <stdio.h>
#include <stdlib.h>
struct ECG3Lead
{
    float I;
    float II;
    float III;
};

int main()
{
    struct ECG3Lead measurements[3] = {{0.3, 0.8, 0.6}, {0.4, 0.7, 0.1}, {0.9, 1.0, 0.0}};

    int *measurements2 = malloc(3 * sizeof(int));
    measurements[2].I = 0.77;
    return 0;
}
