module Box;

Box::Box(const double length, const double width, const double height) {
    this->length = length;
    this->width = width;
    this->height = height;
}

double Box::volume() const {
    return length * width * height;
}
