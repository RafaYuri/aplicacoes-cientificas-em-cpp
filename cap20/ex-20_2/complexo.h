#ifndef COMPLEXO_H
#define COMPLEXO_H

class Complexo {
private:
    double x, y;

public:
    Complexo(double x = 0.0, double y = 0.0);

    // Getters
    double get_x () const;
    double get_y () const;
};

#endif // COMPLEXO_H