#include <algorithm>
#include <cstdint>
#include <iostream>
#include <map>
#include <vector>

enum class Lang {
    DE, FR, IT
  };

struct Region {
    std::string std_name;
    std::string parent_std_name;
    std::map<Lang, std::string> names;
    std::int64_t population;
};

bool operator == (const Region& lhs, const Region& rhs)
{
    const auto& lhs_key = std::tie(lhs.std_name, lhs.parent_std_name, lhs.population, lhs.names.at(Lang::DE), lhs.names.at(Lang::FR), lhs.names.at(Lang::IT));
    const auto& rhs_key = std::tie(rhs.std_name, rhs.parent_std_name, rhs.population, rhs.names.at(Lang::DE), rhs.names.at(Lang::FR), rhs.names.at(Lang::IT));
    return lhs_key == rhs_key;
}

bool operator < (const Region& lhs, const Region& rhs)
{
    const auto& lhs_key = std::tie(lhs.std_name, lhs.parent_std_name, lhs.population, lhs.names.at(Lang::DE), lhs.names.at(Lang::FR), lhs.names.at(Lang::IT));
    const auto& rhs_key = std::tie(rhs.std_name, rhs.parent_std_name, rhs.population, rhs.names.at(Lang::DE), rhs.names.at(Lang::FR), rhs.names.at(Lang::IT));
    return lhs_key < rhs_key;
}


int FindMaxRepetitionCount(const std::vector<Region>& regions)
{
    std::map<Region, int> counts;
    for (const auto& region : regions)
    {
        counts[region]++;
    }

    return std::ranges::max_element(counts,[](const auto& lhs, const auto& rhs) { return lhs.second < rhs.second; })->second;
}

int main() {
    std::cout << FindMaxRepetitionCount({
        {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Russia",
            "Eurasia",
            {{Lang::DE, "Russland"}, {Lang::FR, "Russie"}, {Lang::IT, "Russia"}},
            89
        }, {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Russia",
            "Eurasia",
            {{Lang::DE, "Russland"}, {Lang::FR, "Russie"}, {Lang::IT, "Russia"}},
            89
        },
    }) << std::endl;

    std::cout << FindMaxRepetitionCount({
        {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Russia",
            "Eurasia",
            {{Lang::DE, "Russland"}, {Lang::FR, "Russie"}, {Lang::IT, "Russia"}},
            89
        }, {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou deux"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Moscow",
            "Toulouse",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            89
        }, {
            "Moscow",
            "Russia",
            {{Lang::DE, "Moskau"}, {Lang::FR, "Moscou"}, {Lang::IT, "Mosca"}},
            31
        },
    }) << std::endl;

    return 0;
}