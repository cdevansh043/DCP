//Write a program to print the frequency of all vowels present in the string.

#include <iostream>


int main(){
    std::string s;
    std::getline(std::cin,s);
    std::unordered_map<char, int> map = {
        {'a', 0}, {'e', 0}, {'i', 0}, {'o', 0}, {'u', 0}
    };
    for (char ch : s) {
        char lower = std::tolower(static_cast<unsigned char>(ch));

        if(map.find(lower) != map.end()){
            map[lower]++;
        }
    }

    for (const auto& [vowel, count] : map) {
        std::cout << vowel << ": " << count << '\n';
    }

    return 0;
}