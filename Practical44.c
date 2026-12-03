/*
 * File Name : Practical44.c
 * Lab Plan  : Lect. No. 17-18 (CO2)
 * Topic     : Write a program to evaluate each of the following equations: (i) V = u + at (ii) S = ut + 1/2 at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)
 */

#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, and t (for V and S): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);

    printf("Enter values for b, c, and p (for T and H): ");
    scanf("%lf %lf %lf", &b, &c, &p);

    T = (2.0 * a) + sqrt(b) + (9.0 * c);
    H = sqrt((b * b) + (p * p));

    printf("\n=== Evaluated Results ===\n");
    printf("(i)   V = u + at              = %.2lf\n", V);
    printf("(ii)  S = ut + 1/2 at^2       = %.2lf\n", S);
    printf("(iii) T = 2*a + sqrt(b) + 9c  = %.2lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)     = %.2lf\n", H);

    return 0;
}
