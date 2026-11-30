
#include <stdio.h>

#define SIZE 10

int main(void)
{
    int values[SIZE];
    int maximum;
    int minimum;
    int position;

    if (scanf("%d", &values[0]) != 1)
        return 0;

    maximum = minimum = values[0];

    for (position = 1; position < SIZE; position++)
    {
        if (scanf(",%d", &values[position]) != 1)
            return 0;

        if (values[position] < minimum)
            minimum = values[position];

        if (values[position] > maximum)
            maximum = values[position];
    }

    printf("%d,%d\n", maximum, minimum);

    return 0;
}
