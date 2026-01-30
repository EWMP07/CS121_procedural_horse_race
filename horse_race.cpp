#include <iostream>
#include <cstdlib>
#include <ctime>

// function prototypes
void advance(int horseNum, int* horses);
void printLane(int horseNum, int* horses);
bool isWinner(int horseNum, int* horses);

// constants
const int NUM_HORSES = 5;
const int TRACK_LENGTH = 15;

int main(){
    std::cout << "Horse race game " << std:: endl;
    srand(time(NULL));
   
    int horses[NUM_HORSES] = {0, 0, 0, 0, 0};
    bool keepGoing = true;

    while (keepGoing){

        // advance each horse
        for (int i = 0; i < NUM_HORSES; i++) {
            advance(i, horses);
        }

        // print each lane
        for (int i = 0; i < NUM_HORSES; i++) {
            printLane(i, horses);
        }

        // check for winner
        for (int i = 0; i < NUM_HORSES; i++) {
            if (isWinner(i, horses)) {
                std::cout << "Horse " << i << " WINS!" << std::endl;
                keepGoing = false;
            }
        }
        std::cout << "Press enter for another turn";
        std::cin.get();
        std::cout << std::endl; // spacing between turns
    }

    return 0;
}

void advance(int horseNum, int* horses) {
    int coin = rand() % 2; 

    if (coin == 1) {
        horses[horseNum]++;
    }
}

void printLane(int horseNum, int* horses) {
    for (int i = 0; i < TRACK_LENGTH; i++) {
        if (i == horses[horseNum]) {
            std::cout << horseNum;
        } else {
            std::cout << ".";
        }
    }
    std::cout << std::endl;
}
// checks if a horse has won
bool isWinner(int horseNum, int* horses) {
    return horses[horseNum] >= TRACK_LENGTH - 1;
}