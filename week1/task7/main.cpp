#include <iostream>
#include <map>

template<typename TKey, typename TValue>
TValue& GetRefStrict(std::map<TKey, TValue>& m, const TKey& key)
{
    auto it = m.find(key);
    if (it == m.end())
    {
        throw std::runtime_error("Key not found");
    }

    return it->second;
}

int main()
{
    std::map<int, std::string> m = {{0, "value"}};
    std::string& item = GetRefStrict(m, 0);
    item = "newvalue";
    std::cout << m[0] << std::endl; // выведет newvalue
    return 0;
}
