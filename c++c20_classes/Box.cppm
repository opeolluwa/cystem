module;

export module Box;

export class Box {
private:
    double length;
    double width;
    double height;

public:
    Box(const double length, const double width, const double height);

    Box() = default;

    double volume() const;
};
