#include "Transformaciones.h"

Matriz2x2 rotacion(double angulo)
{
    double rad = angulo * M_PI / 180.0;

    return Matriz2x2(
        cos(rad), -sin(rad),
        sin(rad),  cos(rad)
    );
}

Matriz2x2 escalamiento(double sx, double sy)
{
    return Matriz2x2(
        sx, 0,
        0, sy
    );
}

Matriz2x2 reflexionX()
{
    return Matriz2x2(
        1, 0,
        0,-1
    );
}

Matriz2x2 reflexionY()
{
    return Matriz2x2(
       -1, 0,
        0, 1
    );
}

Matriz2x2 cizallamientoX(double k)
{
    return Matriz2x2(
        1, k,
        0, 1
    );
}

Matriz2x2 cizallamientoY(double k)
{
    return Matriz2x2(
        1, 0,
        k, 1
    );
}