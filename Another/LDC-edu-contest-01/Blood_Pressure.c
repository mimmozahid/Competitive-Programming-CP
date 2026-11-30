#include <stdio.h>

int main()
{
    double a, b;
    scanf ("%lf %lf", &a, &b);

    double ans = ((a-b)/3.0)+b;
    printf ("%f\n", ans);

    return 0;
}
