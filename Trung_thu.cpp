
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    srand(time(0));
    int choice;
    int totalScore = 0;

    do {
        cout << "\n===== TRO CHOI TRUNG THU =====\n";
        cout << "1. Doan so (Banh Trung Thu)\n";
        cout << "2. Keo - Bua - Giay\n";
        cout << "3. Cau hoi Trung Thu\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        if (!cin) { clearInput(); continue; }

        switch (choice) {
        case 1: {
            cout << "\n[Mini-game] Doan so 1–20!\n";
            int secret = rand() % 20 + 1;
            int guess, tries = 5;
            bool win = false;
            for (int i = 1; i <= tries; i++) {
                cout << "Lan " << i << ": ";
                cin >> guess;
                if (guess == secret) {
                    cout << "Dung roi! Ban doan sau " << i << " lan.\n";
                    totalScore += 50;
                    win = true;
                    break;
                } else if (guess < secret)
                    cout << "Lon hon!\n";
                else
                    cout << "Nho hon!\n";
            }
            if (!win) cout << "Het luot! So dung la " << secret << ".\n";
            break;
        }
        case 2: {
            cout << "\n[Mini-game] Keo – Bua – Giay!\n";
            cout << "1. Keo, 2. Bua, 3. Giay\n";
            int player, comp = rand() % 3 + 1;
            cout << "Ban chon: ";
            cin >> player;
            cout << "May chon: " << comp << "\n";
            if (player == comp) cout << "Hoa!\n";
            else if ((player == 1 && comp == 3) ||
                     (player == 2 && comp == 1) ||
                     (player == 3 && comp == 2)) {
                cout << "Ban thang!\n";
                totalScore += 40;
            } else cout << "Ban thua!\n";
            break;
        }
        case 3: {
            cout << "\n[Mini-game] Cau hoi Trung Thu:\n";
            cout << "Trung Thu vao thang may am lich?\n";
            cout << "1. Thang 1   2. Thang 8   3. Thang 12\n";
            int ans;
            cin >> ans;
            if (ans == 2) {
                cout << "Dung roi! +30 diem\n";
                totalScore += 30;
            } else cout << "Sai roi!\n";
            break;
        }
        case 0:
            cout << "\nTong diem cua ban: " << totalScore << "\n";
            cout << "Tam biet, chuc mung Trung Thu vui ve!\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 0);

    return 0;
}
    


    
