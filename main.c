#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, delta, x1, x2;

    printf("Quadratic Solver (ax^2 + bx + c = 0)\n");
    printf("Enter value for a: ");
    scanf("%lf", &a);
    printf("Enter value for b: ");
    scanf("%lf", &b);
    printf("Enter value for c: ");
    scanf("%lf", &c);

    // 1. Calculate Deltac
    delta = (b * b) - (4 * a * c);

    // 2. Determine roots based on Delta
    if (delta > 0)
    {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("There are two roots: x1 = %.2lf and x2 = %.2lf\n", x1, x2);
    }
    else if (delta == 0)
    {
        x1 = -b / (2 * a);
        printf("There is one root: x1 = x2 = %.2lf\n", x1);
    }
    else
    {
        printf("There is no real root.\n");
    }
    return 0;
}
