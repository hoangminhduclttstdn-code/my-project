#include <iostream>
#include <string>
#include <cmath> 
#include <algorithm> 


int computeStamina(std:: string moves, int hp, double breathingMastery) {
    
    double totalReduction = 0.0;
    
    
     double cost_A = 1.0 - breathingMastery;
     double cost_B = 2.0 - breathingMastery;
     double cost_C = 3.0 - breathingMastery;

    for (char move : moves) {
        if (move == 'A') {
            totalReduction += cost_A;
        } else if (move == 'B') {
            totalReduction += cost_B;
        } else if (move == 'C') {
            totalReduction += cost_C;
        } else {
            std::cout << "Invalid move: " << move << std::endl;
        }
    }

   
    double remainingStamina = static_cast<double>(hp)- totalReduction;
    int remaining = static_cast<int>(remainingStamina);
    
    
   
    
    
    
    return std::max(0, remaining);
}

