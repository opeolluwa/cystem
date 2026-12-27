module;

export module Cube;

export class Cube {
public:
    Cube() = default;

    explicit Cube(double length = 1);

    double volume() const;

    Cube(const Cube& cube) = delete; // prohibit copy constructor

private:
    double length;
};
