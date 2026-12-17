#include <iostream>
#include <random>
#include <limits>

int main() {
    int choice=0;
    int maxRange=100;

    std::cout<<"===VERY BORING NUMBER GUESSING GAME===\n";
    std::cout<<"Choose your preferred range\n";
    std::cout<<"type 1 for 1-10 if you are noob\n";
    std::cout<<"type 2 for 1-50 if you are mid\n";
    std::cout<<"type 3 for 1-100 if you are normal \n";
    std::cout<<"type 4 for 1-727 if you are shigetora\n";
    std::cout<<"type 5 for 1-1000 if you are gambling addict\n";
    std::cout<<"type 6 for 1-100000 if you are ohnepixel\n";
    std::cout<<"enter your choice here:\n";
    while (!(std::cin>>choice) || choice < 1 || choice > 6) {
        std::cout<<"failure choose valid choice between 1 or 6 or you will get violently eviscerated\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    switch (choice) {
        case 1: maxRange=10;break;
        case 2: maxRange=50;break;
        case 3: maxRange=100;break;
        case 4: maxRange=727; break;
        case 5: maxRange=1000;break;
        case 6: maxRange=100000; break;
    }

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<>distribution(1, maxRange);

    int secretNumber = distribution(gen);
    int guess=0;
    int attempts=0;

    while (guess !=secretNumber){
        std::cout<<"guess the number between 1 and "<<maxRange<<" bozo: \n";

        if (!(std::cin>>guess)) {
            std::cout<<"big boy enter valid input or kim jong un come eat you:\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        attempts++;
        if (guess==727) {
            std::cout<<"727 WYSI WHEN YOU FUCKING SEE IT NYEHHEHHFHEGHEGEH\n";
        }
        if (guess<secretNumber) {
            std::cout<<"you fuckin suck too low\n";
        } else if (guess>secretNumber) {
            std::cout<<"you fuckin suck too high\n";
        } else {
            std::cout << "wowee you got it in " << attempts << " tries!!! \n";


        }

    }
    return 0;
}
