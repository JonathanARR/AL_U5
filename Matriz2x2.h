#pragma once

class Matriz2x2
{
private:
    double m[2][2];

public:
    Matriz2x2();
    Matriz2x2(double a, double b, double c, double d);

    double get(int i, int j) const;
};