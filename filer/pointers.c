#include <stdio.h>

int main()
{
    int value = 830;
    int *p_value = NULL;
    p_value = &value;
    printf("value: %i\n", value);
    *p_value = 100;
    printf("value after: %i\n", value);

    return 0;
}
