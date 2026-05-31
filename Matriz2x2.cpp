#include "Matriz2x2.h"

Matriz2x2::Matriz2x2()
{
    m[0][0] = 1; m[0][1] = 0;
    m[1][0] = 0; m[1][1] = 1;
}

Matriz2x2::Matriz2x2(double a, double b, double c, double d)
{
    m[0][0] = a; m[0][1] = b;
    m[1][0] = c; m[1][1] = d;
}

double Matriz2x2::get(int i, int j) const
{
    return m[i][j];
}