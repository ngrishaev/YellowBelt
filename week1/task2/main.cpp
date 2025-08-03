#include <iostream>
#include <vector>

int Average(const std::vector<int>& v)
{
    int sum = 0;
    for (int i = 0; i < v.size(); i++)
    {
        sum += v[i];
    }
    return sum / static_cast<int>(v.size());
}

int main()
{
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> v[i];
    }
    const int avg = Average(v);

    for (int i = 0; i < n; i++)
    {
        if (v[i] > avg)
        {
            std::cout << i << ' ';
        }
    }
    std::cout << std::endl;

    return 0;
}
