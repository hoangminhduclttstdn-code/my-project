#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

int Syllable(std::string input_word) {
    int result = 0;
    std::string word = input_word;

    std::transform(word.begin(), word.end(), word.begin(),
                   [](unsigned char c) { return std::tolower(c); });

    for (size_t i = 0; i < word.length(); i++) {

        char current_char = word[i];

        if (current_char == ' ' || current_char == '\'') continue;

        if (std::string("aeiouphklmnw").find(current_char) == std::string::npos) {
            return -1;
        }

        if (std::string("aeiou").find(current_char) != std::string::npos) {

            char next_char = (i + 1 < word.length()) ? word[i + 1] : '\0';
            int syllable_count = 0;

            if (next_char != '\0' && std::string("aeiou").find(next_char) != std::string::npos) {

                std::string pair = std::string(1, current_char) + next_char;

                if (pair == "ai" || pair == "ae" || pair == "ao" || pair == "au" ||
                    pair == "ou" || pair == "ei" || pair == "eu" ||
                    pair == "iu" || pair == "oi" || pair == "ui") 
                {
                    syllable_count = 1;
                    result += syllable_count;
                    i++;
                    continue;
                }
                else {
                    syllable_count = 1;
                    result += syllable_count;
                    continue;
                }
            }
            else {
                syllable_count = 1;
                result += syllable_count;
                continue;
            }
        }
    }

    return result;
}

int main() {
    std::string input_word;
    std::getline(std::cin, input_word);

    int syllable_count = Syllable(input_word);

    std::cout << syllable_count << std::endl;

    return 0;
}
