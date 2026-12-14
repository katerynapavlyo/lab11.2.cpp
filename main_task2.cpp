#include "RectangleByVertices.hpp"

#include <iostream>
#include <sstream>
#include <stdexcept>

int main() {
    RectangleByVertices r{1.0, 2.0, 4.0, 6.0};
    std::cout << r << ", perimeter=" << r.perimeter() << ", area=" << r.area() << '\n';
    std::cout << "side[0]=" << r[0] << ", side[1]=" << r[1] << '\n';

    const RectangleByVertices cr{0.0, 0.0, 5.0, 2.0};
    std::cout << cr[0] << ' ' << cr[1] << '\n';

    try {
        r.setVertices(2.0, 3.0, 2.0, 7.0);
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
    }
    std::cout << r << '\n';

    try {
        std::cout << r[4] << '\n';
    } catch (const std::out_of_range& error) {
        std::cout << error.what() << '\n';
    }

    std::istringstream input{"-1.0 -2.0 3.0 4.0"};
    if (input >> r) {
        std::cout << r << '\n';
    }

    return 0;
}