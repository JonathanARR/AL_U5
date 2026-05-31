#pragma once

#include "Matriz2x2.h"
#include <cmath>

Matriz2x2 rotacion(double angulo);
Matriz2x2 escalamiento(double sx, double sy);
Matriz2x2 reflexionX();
Matriz2x2 reflexionY();
Matriz2x2 cizallamientoX(double k);
Matriz2x2 cizallamientoY(double k);