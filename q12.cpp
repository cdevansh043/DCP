#include <iostream>
#include <string>
#include <array>
#include <utility>
#include <climits>

int main() {
    std::string s;
    std::getline(std::cin, s);

    std::array<std::pair<int, int>, 256> freq{};

    for (size_t i = 0; i < s.length(); ++i) {
        unsigned char idx = static_cast<unsigned char>(s[i]);
        if (freq[idx].first == 0) {
            freq[idx].second = static_cast<int>(i);
        }
        freq[idx].first++;
    }

    std::pair<char, int> p = {'\0', INT_MAX};

    for (int i = 0; i < 256; ++i) {
        if (freq[i].first == 1 && freq[i].second < p.second) {
            p = {static_cast<char>(i), freq[i].second};
        }
    }

    if (p.second != INT_MAX) {
        std::cout << "{Char, Pos} = {" << p.first << ", " << p.second << "}\n";
    } else {
        std::cout << "No unique character found.\n";
    }

    return 0;
}
