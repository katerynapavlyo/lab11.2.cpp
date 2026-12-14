#pragma once

#include <cstddef>
#include <iosfwd>
#include <string>

class RectangleByVertices {
private:
    double _x1;
    double _y1;
    double _x2;
    double _y2;

    static void _validateVertices(double x1, double y1, double x2, double y2);

public:
    RectangleByVertices(double x1, double y1, double x2, double y2);

    double getX1() const;
    double getY1() const;
    double getX2() const;
    double getY2() const;

    void setVertices(double x1, double y1, double x2, double y2);

    double width() const;
    double height() const;
    double perimeter() const;
    double area() const;

    double operator[](std::size_t index) const;
    std::string toString() const;

    friend std::istream& operator>>(std::istream& in, RectangleByVertices& rect);
    friend std::ostream& operator<<(std::ostream& out, const RectangleByVertices& rect);
};