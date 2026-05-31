#include "Grupo.h"
#include <iostream>

void Grupo::agregarPunto(double x, double y)
{
    puntos.push_back({x, y});
}

void Grupo::imprimir() const
{
    for (const auto &p : puntos)
        std::cout << "(" << p.x << ", " << p.y << ")\n";
}

void Grupo::trasladar(double dx, double dy)
{
    for (auto &p : puntos)
    {
        p.x += dx;
        p.y += dy;
    }
}

void Grupo::aplicarTransformacion(const Matriz2x2& M)
{
    for (auto &p : puntos)
    {
        double x = p.x;
        double y = p.y;

        p.x = M.get(0,0)*x + M.get(0,1)*y;
        p.y = M.get(1,0)*x + M.get(1,1)*y;
    }
}

void Grupo::centrar()
{
    double cx = 0, cy = 0;

    for (auto &p : puntos)
    {
        cx += p.x;
        cy += p.y;
    }

    cx /= puntos.size();
    cy /= puntos.size();

    for (auto &p : puntos)
    {
        p.x -= cx;
        p.y -= cy;
    }
}

const std::vector<Punto>& Grupo::getPuntos() const
{
    return puntos;
}