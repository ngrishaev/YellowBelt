#include <cstdint>
#include <iostream>

int main()
{
    int16_t numberOfBlocks;
    std::cin >> numberOfBlocks;
    uint16_t density;
    std::cin >> density;

    int16_t width, height, depth;
    int64_t totalMass = 0;
    for (int i = 0; i < numberOfBlocks; i++)
    {
        std::cin >> width >> height >> depth;
        totalMass += static_cast<int64_t>(width) * height * depth * density;
    }

    std::cout << totalMass << std::endl;

    return 0;
}