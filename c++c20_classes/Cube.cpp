module Cube;

Cube::Cube(const double length) : length(length) {
}

double Cube::volume() const {
    return length * length * length;
}
