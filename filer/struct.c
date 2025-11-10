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
    struct ECG3Lead meas = {0.3, 0.6, 1.0};

    struct ECG3Lead measurements[1000] = {{0.3, 0.6, 1.0}, {0.4, 0.7, 0.9}};

    struct ECG3Lead *measurements2;

    int Sz = 1;
    measurements2 = malloc(sizeof(struct ECG3Lead) * Sz);

    // ... math

    // mangler hukommelse
    Sz = Sz * 2;
    struct ECG3Lead *tmp = realloc(measurements2, sizeof(struct ECG3Lead) * Sz);
    measurements2 = tmp;

    // ... math

    // mangler hukommelse
    Sz = Sz * 2;
    tmp = realloc(measurements2, sizeof(struct ECG3Lead) * Sz);
    measurements2 = tmp;

    return 0;
}
