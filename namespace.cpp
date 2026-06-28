//User-defined Namespace
#include <iostream>

namespace MySpace {
    int num = 50;
}

int main() {
    std::cout << MySpace::num;
    return 0;
}