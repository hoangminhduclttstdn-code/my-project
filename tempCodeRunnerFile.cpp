
#include <iostream>
#include <iomanip>
 

 
int main() {

   int slayerLevel;
   std::cin >> slayerLevel ;
   
   int hp;
   std::cin >> hp;
   
   double breathingMastery;
   std::cin >> breathingMastery;
   
   int hasTalisman;
   std::cin >> hasTalisman;
   
   char timeOfDay;
   std::cin >> timeOfDay;
    
   int demonPresence;
    std::cin >> demonPresence;

  int demonRank;
  std::cin >> demonRank;

  double swordSharpness;
  std::cin >> swordSharpness;
  
  int allyCount;
  std::cin >> allyCount;

  int bossHP;
  std::cin >> bossHP;

  int totalDamage;
  std::cin >> totalDamage;

  int specialMoveReady;
  std::cin >> specialMoveReady;

  std::cout << std::fixed << std::setprecision(1); // Các giá trị số thực nên được in với 1 chữ số thập phân.

  // [Scene 1]
  double power = slayerLevel * 10 + hp / 10 + breathingMastery * 50; 
  std::string rank;

   if (power>=120) {
     rank = "Hashira";
   } 
   else if (power>=80 && power<120) {
    rank = "Elite";
   }
   else if (power<80) {
    rank = "Novice";
   }

   std::cout << "[Scene 1] Rank: " << rank << " (power = " << power << ")" << std::endl;

// [Scene 2]
 std::string result;
   if (hasTalisman ==0) {
    result = "Denied: No Talisman";
   }
   else if (hasTalisman ==1) {
        if (timeOfDay =='N' && demonPresence ==1) {
            result = "Open silently.";
        }
        else if (timeOfDay != 'D' && timeOfDay !='N') {
            result = "Warning: invalid timeOfDay.";
        }   
        else {
            result = "Open cautiously.";
        }
    }
    std::cout << "[Scence 2] " << result << std::endl;

 // [Scene 3]
    double adv = (101-demonRank*15) + swordSharpness*0.4 + allyCount*5;
    std::string strategy;
    if (adv >=100) {
        strategy = "Engage head-on";
    }
    else if (adv>=60 && adv<100) {
        strategy = "Harass and probe";
    }
    else if (adv<60) {
        strategy = "Retreat and regroup";
    }

    std::cout << "[Scene 3] " << strategy << " (adv = " << adv << ")" << std::endl;


    // [Scene 4]
    int finalHP = bossHP - totalDamage;
    std::string result2;
    if (finalHP <0) {
        result2= "Boss defeated!";
        finalHP = 0;
    }
    else if ( finalHP > 0 && specialMoveReady == 1 && finalHP <= 50) {
        result2= "Use special move to finish!";
    }
    else {
        result2= "Withdraw to heal.";
    }

    std::cout << "[Scene 4] " << result2 << " (finalHP = "<< finalHP<< ")" <<std::endl;



    

     
  return 0;
}
    


    
