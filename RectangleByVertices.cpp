#include "RectangleByVertices.hpp"

#include <cmath>
#include <istream>
#include <ostream>
#include <sstream>
#include <stdexcept>

void RectangleByVertices::_validateVertices(double x1, double y1, double x2, double y2) {
    if (!std::isfinite(x1) || !std::isfinite(y1) || !std::isfinite(x2) || !std::isfinite(y2)) {
        throw std::invalid_argument("Coordinates must be finite");
    }
    if (x1 == x2 || y1 == y2) {
        throw std::invalid_argument("Degenerate rectangle: vertices must form non-zero sides");
    }
}

RectangleByVertices::RectangleByVertices(double x1, double y1, double x2, double y2)
    : _x1{x1}, _y1{y1}, _x2{x2}, _y2{y2} {
    _validateVertices(x1, y1, x2, y2);
}

double RectangleByVertices::getX1() const {
    return _x1;
}

double RectangleByVertices::getY1() const {
    return _y1;
}

double RectangleByVertices::getX2() const {
    return _x2;
}

double RectangleByVertices::getY2() const {
    return _y2;
}

void RectangleByVertices::setVertices(double x1, double y1, double x2, double y2) {
    _validateVertices(x1, y1, x2, y2);
    _x1 = x1;
    _y1 = y1;
    _x2 = x2;
    _y2 = y2;
}

double RectangleByVertices::width() const {
    return std::abs(_x2 - _x1);
}

double RectangleByVertices::height() const {
    return std::abs(_y2 - _y1);
}

double RectangleByVertices::perimeter() const {
    return 2.0 * (width() + height());
}

double RectangleByVertices::area() const {
    return width() * height();
}

double RectangleByVertices::operator[](std::size_t index) const {
    if (index == 0 || index == 2) {
        return width();
    }
    if (index == 1 || index == 3) {
        return height();
    }
    throw std::out_of_range("Side index out of range");
}

std::string RectangleByVertices::toString() const {
    std::ostringstream out;
    out << "RectangleByVertices((" << _x1 << ", " << _y1 << "), (" << _x2 << ", " << _y2 << "))";
    return out.str();
}

std::istream& operator>>(std::istream& in, RectangleByVertices& rect) {
    double x1{};
    double y1{};
    double x2{};
    double y2{};
    if (in >> x1 >> y1 >> x2 >> y2) {
        try {
            rect.setVertices(x1, y1, x2, y2);
        } catch (const std::invalid_argument&) {
            in.setstate(std::ios::failbit);
        }
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const RectangleByVertices& rect) {
    return out << rect.toString();
}