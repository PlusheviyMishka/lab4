#ifndef SQUARE_H
#define SQUARE_H

#include "Concepts.hpp"
#include "figure.hpp"
#include <cmath>

template<Scalar T>
class Square : public Figure<T> {
private:
    T side;

public:
    Square(T x = 0, T y = 0, T r = 1) : Figure<T>(x, y, r) {
        // Для квадрата, вписанного в окружность
        // Диагональ квадрата = 2 * r, сторона = диагональ / √2
        side = (r * 2) / std::sqrt(2);
    }
    
    double area() const override {
        return static_cast<double>(side) * static_cast<double>(side);
    }
    
    void printVertices(std::ostream& os) const override {
        T center_x = this->center->getX();
        T center_y = this->center->getY();
        T half_side = side / 2;
        
        // Вершины квадрата (по часовой стрелке, начиная с левого верхнего)
        os << "(" << center_x - half_side << ", " << center_y + half_side << ") ";
        os << "(" << center_x + half_side << ", " << center_y + half_side << ") ";
        os << "(" << center_x + half_side << ", " << center_y - half_side << ") ";
        os << "(" << center_x - half_side << ", " << center_y - half_side << ")";
    }
    
    void readFromStream(std::istream& is) override {
        T x, y, r;
        is >> x >> y >> r;
        this->center = std::make_unique<Point<T>>(x, y);
        this->radius = r;
        side = (r * 2) / std::sqrt(2);
    }

    // Дополнительные методы для работы с квадратом
    T getSide() const {
        return side;
    }

    T getDiagonal() const {
        return side * std::sqrt(2);
    }
};

#endif