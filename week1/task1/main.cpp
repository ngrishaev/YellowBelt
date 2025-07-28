#include <iostream>
#include "Matrix.h"

int main()
{
    Matrix first;
    Matrix second;

    std::cin >> first >> second;
    std::cout << first + second << std::endl;
    return 0;
}