#include <stdio.h>

struct ECG3Lead
{
    float I;
    float II;
    float III;
};

int main()
{
    struct ECG3Lead meas = {0.3, 0.83, 0.1};

    printf("meas: {I=%.3f, II=%.3f,III=%.3f}\n", meas.I, meas.II, meas.III);
    return 0;
}
