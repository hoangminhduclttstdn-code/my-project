
#include <iostream>

int main() {
    
    std::string question [] = { 
        "1. What year was C++ created?: ",
        "2. Who is the creator of C++?: ",
        "3. What is the predecessor of C++?: ",
        "4. Is the Earth flat?: "};

    std::string options [][3] = { 
        {"A. 1979", "B. 1983", "C. 1985"}, 
        {"A. Bjarne Stroustrup", "B. James Gosling", "C. Dennis Ritchie"}, 
        {"A. C", "B. Java", "C. Python"}, 
        {"A. Yes", "B. No", "C. Maybe"} };

    char answers [] = {'C', 'A', 'A', 'B'};

    int size = sizeof(question) / sizeof(question[0]);
    char guess;
    int score=0;

    for (int i = 0; i < size; i++) {
        std::cout << question[i] << '\n';
        int options_size = sizeof(options[i]) / sizeof(options[i][0]);
        for (int j = 0; j < options_size; j++) {
            std::cout << options[i][j] << '\n';
        }
        std::cout << "Your answer: ";
        std::cin >> guess;
        guess = toupper(guess); // convert to uppercase to make it case-insensitive
        if (guess == answers[i]) {
            std::cout << "Correct!" << '\n';
            score++;
        } else {
            std::cout << "Wrong! The correct answer is " << answers[i] << '\n';
        }
        std::cout << '\n';
    }

    std::cout << "Your final score is " << score << " out of " << size << '\n';
    std::cout << "The percentage is " << (score / (double)size) * 100 << "%" << '\n';



    
    return 0;
}
    


    
