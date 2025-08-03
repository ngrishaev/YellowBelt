#include <iostream>
#include <map>
#include <vector>

template<typename Key, typename Value> std::map<Key, Value> operator* (const std::map<Key, Value>& m1, const std::map<Key, Value>& m2);
template<typename T> std::vector<T> operator* (const std::vector<T>& v1, const std::vector<T>& v2);
template<typename First, typename Second> std::pair<First, Second> operator* (const std::pair<First, Second>& p1, const std::pair<First, Second>& p2);

template<typename T>
T Sqr(T x)
{
    return x * x;
}

template<typename First, typename Second>
std::pair<First, Second> operator* (
    const std::pair<First, Second>& p1,
    const std::pair<First, Second>& p2)
{
    return std::make_pair(p1.first * p2.first, p1.second * p2.second);
}

template<typename T>
std::vector<T> operator* (const std::vector<T>& v1, const std::vector<T>& v2)
{
    std::vector<T> result(v1.size());
    for (int i = 0; i < v1.size(); ++i)
    {
        result[i] = v1[i] * v2[i];
    }

    return result;
}

template<typename Key, typename Value>
std::map<Key, Value> operator* (const std::map<Key, Value>& m1, const std::map<Key, Value>& m2)
{
    std::map<Key, Value> result;

    for (const auto& [key, value] : m1)
    {
        result[key] = m1.at(key) * m2.at(key);
    }

    return result;
}

int main()
{
    std::vector<int> v = {1, 2, 3};
    std::cout << "vector:";
    for (int x : Sqr(v)) {
        std::cout << ' ' << x;
    }
    std::cout << std::endl;

    std::map<int, std::pair<int, int>> map_of_pairs = {
        {4, {2, 2}},
        {7, {4, 3}}
    };
    std::cout << "map of pairs:" << std::endl;
    for (const auto& x : Sqr(map_of_pairs)) {
        std::cout << x.first << ' ' << x.second.first << ' ' << x.second.second << std::endl;
    }
    return 0;
}