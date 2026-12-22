//Program to count number of characters, words in the string without using inbuilt function.

#include <iostream>


int main(){
    std::string s;
    std::getline(std::cin, s);

    int charCount = 0;
    int wordCount = 0;
    bool inWord = false;

    for (int i = 0; s[i] != '\0'; i++) {
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) {
            charCount++;
        }

        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            inWord = false;
        } else if (!inWord) {
            inWord = true;
            wordCount++;
        }
    }

    std::cout << "Character Count : " << charCount << " \nWord Count : " << wordCount <<"\n";

    return 0;
}
