class Box {
    private:
        double length;
        double width;
        double height;
    public:
        Box(double l, double w, double h):
            length(l), width(w), height(h) {
            }


        double volume();
        double surface();
        void address();
};
double Box::volume() {
    return width*height*length;
}
double Box::surface() {
    return 2 * (length * width + width * height + length * height);
}
void Box::address() {
    std::cout << "length: " << &length << std::endl;
    std::cout << "width: " << &width << std::endl;
    std::cout << "height: " << &height << std::endl;

}
