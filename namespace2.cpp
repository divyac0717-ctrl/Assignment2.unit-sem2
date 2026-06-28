//Using Namespace
#include <iostream>

namespace Demo {
    void display() {
        std::cout << "Hello from Namespace";
    }
}

using namespace Demo;

int main() {
    display();
    return 0;
}