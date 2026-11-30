#include <stdio.h>

int main()
{
    int b, r; scanf ("%d %d", &b, &r);
    int row = 30-b, col = 30-r;
    printf("%d\n", row*col);

    return 0;
}
