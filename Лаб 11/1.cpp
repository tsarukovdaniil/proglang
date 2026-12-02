#include <iostream>
#include "class Box.cpp"

int main() {
    Box *a = new Box(10, 8, 5);
    static Box b(5, 7, 12);
    Box c(3, 4, 6);

    std::cout << "Heap: " << std::endl;
    a->address();
    std::cout << "\nStatic memory: " << std::cout << std::endl;
    b.address;
    std::cout << "\nStack" << std::endl;
    c.address;

    delete a;
    return 0;

}
