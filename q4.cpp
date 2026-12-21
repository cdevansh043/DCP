// Write a program to check for string palindrome

#include <iostream>
#include <string>
#include <cctype>
#include <time.h>

bool check_palindrome(std::string s){
    int i = 0;
    int j = s.length() - 1;
    while(i < j){
        if(std::tolower(s[i]) != std::tolower(s[j])){
            return false;
        }
        i++;j--;
    }
    return true;
}

int main(){
    std::string s;
    std::cin >> s;

    bool palindrome = false;
    clock_t st = clock();

    const int iterations = 1000000;
    for(int i = 0; i < iterations; i++){
        palindrome = check_palindrome(s);
    }

    clock_t end = clock();

    double total_time = static_cast<double>(end - st) / CLOCKS_PER_SEC;
    palindrome ? std::cout << "Palindrome!\n" : std::cout << "Not Palindrome!\n";
    std::cout << "Total time for " << iterations << " runs : " << total_time << " seconds.\n";
    return 0;
}