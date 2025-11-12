#include <iostream>
#include <string>
#include <cctype>
#include <climits> 


//Знаходить довжину найкоротшого слова у рядку.
int findShortestWordLength(std::string str) {
    int min_length = INT_MAX;
    int current_length = 0;
    bool word_found = false;

    for (int i = 0; i < str.length(); i++) {
        char c = str[i];

        if (!std::isspace(c) && !std::ispunct(c)) { //чи є пробіл і чи є знаки
            current_length++;
            word_found = true;
        }
        else {
            if (current_length > 0) {
                if (current_length < min_length) {
                    min_length = current_length;
                }
            }
            current_length = 0;
        }
    }

    if (current_length > 0) {
        if (current_length < min_length) {
            min_length = current_length;
        }
    }

    if (word_found) {
        return min_length;
    }
    else {
        return 0; //return довж найкоротшого слова або 0 якщо слів не знайдено
    }
}


int main() {
    std::string user_string;
    std::cout << "Enter string:" << std::endl;
    std::getline(std::cin, user_string);

    int shortest_length = findShortestWordLength(user_string);

    std::cout << "\nStart string : " << user_string << std::endl;

    if (shortest_length > 0) {
        std::cout << "Length of the shortest word: " << shortest_length << std::endl;
    }
    else {
        std::cout << "Error: no words found in the line" << std::endl;
    }

    return 0;
}