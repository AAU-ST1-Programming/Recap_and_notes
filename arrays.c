#include <stdio.h>
#include <stdlib.h>
int main()
{
    int Sz = 3;
    int array[] = {1231, 552, -13};
    int *array2 = malloc(sizeof(int) * Sz);
    array2[0] = 1231;
    array2[1] = 552;
    array2[2] = -13;
    *array = 5555;
    Sz = Sz * 2;
    int *tmp = realloc(array2, sizeof(int) * Sz);
    if (tmp == NULL)
    {
        printf("Not enough Memory, exiting\n");
        return -1;
    }
    array2 = tmp;

    free(array2);
    return 0;
}
