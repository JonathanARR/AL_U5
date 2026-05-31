#pragma once

#include <vector>
#include "Punto.h"
#include "Matriz2x2.h"

class Grupo
{
private:
    std::vector<Punto> puntos;

public:
    void agregarPunto(double x, double y);
    void imprimir() const;

    void aplicarTransformacion(const Matriz2x2& M);
    void trasladar(double dx, double dy);

    void centrar();      
    const std::vector<Punto>& getPuntos() const;
};