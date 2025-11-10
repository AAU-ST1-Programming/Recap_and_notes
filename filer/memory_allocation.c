#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    printf("size of int: %i\n", sizeof(int));
    arr = malloc(sizeof(int) * 100);
    if (arr == NULL)
    {
        printf("Could not allocate memory for array arr\n");
        return -1;
    }
    int *tmp = realloc(arr, sizeof(int) * 200);
    arr = tmp;

    // stack allocation
    int arr2[100];

    int *arr3 = calloc(200, sizeof(int));

    free(arr);
    free(arr3);

    return 0;
}
