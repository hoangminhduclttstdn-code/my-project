#include <iostream>
#include <ctime>

void drawBoard (char *spaces);
void playerMove (char *spaces, char player);
void computerMove (char *spaces, char computer, char player);

bool isWinPossible(char *spaces, char marker, int slot);

bool checkWin (char *spaces, char player, char computer);
bool checkTie (char *spaces);

int main() {
    char spaces[9] = {' ',' ',' ',' ',' ',' ',' ',' ',' '};
    char player = 'X';
    char computer = 'O';
    bool running = true;

    drawBoard(spaces);

    while (running) {
        playerMove(spaces, player);
        drawBoard(spaces);

        computerMove(spaces, computer, player);
        drawBoard(spaces);

        if (checkWin(spaces, player, computer)) {
            std::cout << "We have a winner!" << '\n';
            running = false;
        } else if (checkTie(spaces)) {
            std::cout << "It's a tie!" << '\n';
            running = false;
        }
    }


    return 0;
}

void drawBoard (char *spaces){
    std::cout << "\n";
    std::cout << " " << spaces[0] << " | " << spaces[1] << " | " << spaces[2] << " \n";
    std::cout << "-----------\n";
    std::cout << " " << spaces[3] << " | " << spaces[4] << " | " << spaces[5] << " \n";
    std::cout << "-----------\n";
    std::cout << " " << spaces[6] << " | " << spaces[7] << " | " << spaces[8] << " \n";
    std::cout << "\n";
}
void playerMove (char *spaces, char player){
    int number;
    do {
        std::cout << "Enter a number (1-9) to place your " << player << ": ";
        std::cin >> number;
        number--; // adjust for 0-based index
        
    } while  (number < 0 || number > 8 || spaces[number] != ' ');
    spaces[number] = player;
}

void computerMove (char *spaces, char computer, char player) {
    int number;
    srand (time(NULL)); // seed the random number generator
    do {
        number = rand() % 9; // random number between 0 and 8
    } while (spaces[number] != ' ');
    spaces[number] = computer;
}

bool checkWin (char *spaces, char player, char computer){
    // **********************************
    // 1. KIỂM TRA HÀNG NGANG (012, 345, 678)
    // **********************************
    if ((spaces[0] != ' ' && spaces[0] == spaces[1] && spaces[1] == spaces[2]) ||
        (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[4] == spaces[5]) ||
        (spaces[6] != ' ' && spaces[6] == spaces[7] && spaces[7] == spaces[8])) {
        return true;
    }

    // **********************************
    // 2. KIỂM TRA CỘT DỌC (036, 147, 258)
    // **********************************
    if ((spaces[0] != ' ' && spaces[0] == spaces[3] && spaces[3] == spaces[6]) ||
        (spaces[1] != ' ' && spaces[1] == spaces[4] && spaces[4] == spaces[7]) ||
        (spaces[2] != ' ' && spaces[2] == spaces[5] && spaces[5] == spaces[8])) {
        return true;
    }

    // **********************************
    // 3. KIỂM TRA ĐƯỜNG CHÉO (048, 246)
    // **********************************
    if ((spaces[0] != ' ' && spaces[0] == spaces[4] && spaces[4] == spaces[8]) ||
        (spaces[2] != ' ' && spaces[2] == spaces[4] && spaces[4] == spaces[6])) {
        return true;
    }
    
    return false; // Chưa có ai thắng
}
bool checkTie (char *spaces){
    for (int i = 0; i < 9; i++) {
        if (spaces[i] == ' ') {
            return false; // vẫn còn ô trống
        }
    }
    return true; // không còn ô trống, hòa  
}