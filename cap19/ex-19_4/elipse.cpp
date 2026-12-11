#include "elipse.h"
#include <cmath>

double Elipse::calculaArea() const
{
    return M_PI * a * b / 4.0;
}

double Elipse::calculaPerimetro() const
{
    double lambda = (a - b) / (a + b);
    double omega = 1;

    for (size_t n = 1; n <= 10; n++)
    {
        double prod = 0.5;
        for (size_t k = 2; k <= n; k++)
        {
            prod *= (2 * k - 3) / (2 * k);
        }
        omega += pow(lambda, 2 * n) * prod * prod;
    }
    return M_PI * 0.5 * (a + b) * omega;
}

double Elipse::calculaCentroideX() const
{
    return 0.5 * a; 
}

double Elipse::calculaCentroideY() const
{
    return 0.5 * b; 
}

void Elipse::setA(double a)
{
    this->a = a;
}

void Elipse::setB(double b)
{
    this->b = b;
}

double Elipse::getA() const
{
    return a;
}

double Elipse::getB() const
{
    return b;
}
